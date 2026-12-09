#include<bits/stdc++.h>
using namespace std;
int c1[40005];
int main(){
	int n=0;
	cin>>n;
    int m=n+1;
    	//int a=0,b=0,g=0,k=0;
    for(int j=0;j<4*n;j++){
    	cin>>c1[j];
		}
	int x=0,y=0;
	cin>>x>>y;
	for(int i=4*n-1;i>=3;i-=4){
		m--; 
	if(x>=c1[i-3]&&x<=c1[i-1]+c1[i-3]&&y>=c1[i-2]&&y<=c1[i-2]+c1[i]){	
	cout<<m;
	m=-1;
	break;
	}
	
}
if(m!=-1) cout<<"-1";
	return 0;
} 