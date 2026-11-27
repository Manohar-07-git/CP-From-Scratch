
import sys
import random
import subprocess
from functools import lru_cache

# ---------------------------------
# Brute force minimax reference
# ---------------------------------

def solve_brute(s):
    @lru_cache(None)
    def dp(s, turn, last_reverse):
        # Return optimal (Alice cost - Bob cost)
        if '0' not in s:
            return 0

        results = []

        # Operation 1: Flip any zero
        for i in range(len(s)):
            if s[i] == '0':
                ns = s[:i] + '1' + s[i+1:]
                cost = 1 if turn == 0 else -1
                results.append(cost + dp(ns, 1-turn, False))

        # Operation 2: Reverse
        if s != s[::-1] and not last_reverse:
            ns = s[::-1]
            results.append(dp(ns, 1-turn, True))

        # Alice minimizes the difference.
        # Bob maximizes the difference.
        return min(results) if turn == 0 else max(results)

    ans = dp(s, 0, False)

    if ans < 0:
        return "ALICE"
    elif ans > 0:
        return "BOB"
    return "DRAW"


# ---------------------------------
# Generate palindrome test cases
# ---------------------------------

def generate_tests():
    tests = []

    # Exhaustive palindromes up to length 12
    for n in range(1, 13):
        half = (n + 1) // 2

        for mask in range(1, 1 << half):
            left = format(mask, f'0{half}b')
            s = left + left[:n // 2][::-1]

            if '0' in s:
                tests.append(s)

    # Random larger cases
    for _ in range(200):
        n = random.randint(1, 20)
        half = (n + 1) // 2
        left = ''.join(random.choice('01') for _ in range(half))
        s = left + left[:n // 2][::-1]

        if '0' in s:
            tests.append(s)

    return tests


# ---------------------------------
# Compile and run C++ solution
# ---------------------------------

if len(sys.argv) < 2:
    print("Usage: python3 autograder.py solution.cpp")
    sys.exit(1)

source = sys.argv[1]

compile_result = subprocess.run(
    ["g++", "-std=c++17", "-O2", source, "-o", "solution"],
    capture_output=True,
    text=True
)

if compile_result.returncode != 0:
    print("COMPILATION FAILED")
    print(compile_result.stderr)
    sys.exit(1)

tests = generate_tests()

# Build input
input_data = str(len(tests)) + "\n"
input_data += ''.join(
    f"{len(s)}\n{s}\n" for s in tests
)

try:
    result = subprocess.run(
        ["./solution"],
        input=input_data,
        capture_output=True,
        text=True,
        timeout=10
    )
except subprocess.TimeoutExpired:
    print("TIME LIMIT EXCEEDED")
    sys.exit(1)

if result.returncode != 0:
    print("RUNTIME ERROR")
    print(result.stderr)
    sys.exit(1)

outputs = result.stdout.split()

if len(outputs) != len(tests):
    print("WRONG OUTPUT COUNT")
    print("Expected:", len(tests))
    print("Received:", len(outputs))
    sys.exit(1)

# ---------------------------------
# Compare answers
# ---------------------------------

failed = 0

for i, s in enumerate(tests):
    expected = solve_brute(s)
    received = outputs[i].upper()

    if received != expected:
        failed += 1
        print("\nFAILED TEST")
        print("n:", len(s))
        print("s:", s)
        print("Expected:", expected)
        print("Received:", received)

        if failed >= 10:
            print("\nStopping after 10 failures.")
            break

print("\n-------------------------")
print("Total tests:", len(tests))
print("Failed:", failed)

if failed == 0:
    print("ALL TESTS PASSED!")
else:
    print("SOLUTION IS INCORRECT")
