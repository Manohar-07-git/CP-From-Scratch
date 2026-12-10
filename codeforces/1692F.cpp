#include<iostream>
#include<vector>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while (t>0) {
        t--;
        int n;
        cin>>n;
        vector<int>digit(10,0);
        for(int i=0;i<n;i++){
            long long a;
            cin>>a;
            digit[a%10]++;
        }
        bool found=false;
        for(int i=0;i<10;i++){
            for(int j=0;j<10;j++){
                for(int k=0;k<10;k++){
                    int numi = digit[i];
                    int numj = digit[j];
                    int numk = digit[k];
                    digit[i]--;
                    digit[j]--;
                    digit[k]--;
                    if(digit[i]>=0 && digit[j]>=0 && digit[k]>=0 && (i+j+k)%10==3){
                        found = true;
                        break;
                    }
                    digit[i] = numi;
                    digit[j] = numj;
                    digit[k] = numk;

                }
                
            }
            
        }
        if(found)cout<<"Yes"<<'\n';
        else cout<<"NO"<<'\n';
    }

}