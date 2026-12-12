#include<bits/stdc++.h>
using namespace std;
int a2[100005];
string a1[100005];
int main(void){
    int n=0,m=0;
    cin>>n>>m;
    int f=0,num=0;
    for(int i=0;i<n;i++){
        cin>>a2[i]>>a1[i];
    }
    int i=0;
    for(int j=1;j<=m;j++){
        cin>>f>>num;
        num%=n;
        if(a2[i]==f) i=(i+(n-num))%n; 
        else i=(i+num)%n;
    }
    cout<<a1[i];
    return 0;
}