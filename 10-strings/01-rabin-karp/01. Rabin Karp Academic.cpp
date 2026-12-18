#include<iostream>
#include<string>
using namespace std;

int main(){
    string text = "aabaacaadaabaaba";
    string pattern = "aaba";

    int d=256, q=101, p=0,t=0;
    int n=text.length();
    int m=pattern.length();

    int h = 1;
    //step1 ~ hash computing for the pattern;
    for(int i=0; i<m-1;i++){
        h = (h*d)%q;
    }

    for(int i=0;i<m;i++){
        p = (d*p+pattern[i]) % q;
        t = (d*t+text[i]) % q;
    }

    for(int i=0;i<=n-m; i++){
        if(p==t){
            bool match = true;
            for(int j=0;j<m;j++){
                if(text[i+j] != pattern[j]){
                    match = false;
                    break;//aab = 1, aac = 1
                }
            }
            if(match){
                cout<<"Pattern found at index: "<< i << endl;
            }
        }

        if(i<n-m){
            t = (d*(t-text[i]*h)+ text[i+m]) % q;
            if(t<0){
                t = t + q; //hash of window from the text
            }
        }
    }

    return 0;
}
