#include<iostream>
#include<string>
#include<vector>

using namespace std;



int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;
        char c;
        cin>>n>>c;
        string s;
        cin>>s;
        int diff =0;
        vector<int>idx;
           
        for(int i=0;i<n;i++){
            if(s[i]!=c){
                diff++;
                idx.push_back(i);
            }
        }

        if(diff==0){
            cout<<0<<'\n';
            continue;
        }

        int start = n/2 +1;
        bool found=false;

        for(;start<=n;start++){
            if(s[start-1]==c){
                found=true;
                break;
            }
        }

        if(found){
            cout<<1<<'\n';
            cout<<start<<'\n';
        }
        else{
            cout<<2<<'\n';
            cout<<n-1<<" "<<n<<'\n';
        }


    }

}