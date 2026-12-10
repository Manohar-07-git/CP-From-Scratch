#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n,d;
        unsigned long long c;
        cin>>n>>c>>d;

        vector<unsigned long long>a(n);
        for(int i=0;i<n;i++)cin>>a[i];
        
        // d is number of days
        std::sort(a.begin(), a.end(), std::greater<unsigned long long >());
        if(c>a[0]*d){
            cout<<"Impossible"<<'\n';
            continue;
        }
        unsigned long long sum=0;
        for(int i=0;i<d && i<n;i++){
            sum+=a[i];
            if(sum>=c)break;
        }
        if(sum>=c){
            cout<<"Infinity"<<'\n';
            continue;
        }
         long long lo = 0;
         long long hi = 1LL*d;
         long long mid;
        while (lo<=hi) {
            mid = lo +(hi-lo)/2;

        
                int count = 0;
                unsigned long long sum =0;
                if(mid==0){
                    sum+=a[0]*d;
                }
                else {
                        while (count<d) {

                        for(int i=0; i<mid+1 && count<d;i++){
                        count++;
                        if(i<n)sum+=a[i];
                        }
                }
                }
                if(sum>=c){
                    lo = mid+1;
                }
                else{
                    hi = mid-1;
                }
            }

        cout<<hi<<'\n';

    }

}