#include<bits/stdc++.h>
using namespace std;
void c1(int a1[],int a2[],int na,int nb);
int main(){
	int N=0,na=0,nb=0;
	cin>>N>>na>>nb;
	int a1[205]={0};
	int a2[205]={0};
	int cnt1=0,cnt2=0; 
	for(int i=1;i<=na;i++){
		cin>>a1[i];
	}
	for(int i=1;i<=nb;i++){
		cin>>a2[i];
	}
	for(int j=0;j<N;j++){
		int x=a1[j%na+1];
		int y=a2[j%nb+1];
		if(x==0){
			if(y==2||y==3) cnt1++;
			if(y==1||y==4) cnt2++;
		}
		if(x==1){
			if(y==0||y==3) cnt1++;
			if(y==2||y==4) cnt2++;
		}
		if(x==2){
			if(y==4||y==1) cnt1++;
			if(y==3||y==0) cnt2++;
		}
		if(x==3){
			if(y==2||y==4) cnt1++;
			if(y==0||y==1) cnt2++;
		}
		if(x==4){
			if(y==0||y==1) cnt1++;
			if(y==2||y==3) cnt2++;
		}   
	}
	cout<<cnt1<<" "<<cnt2; 
	return 0;
}
/*#include<iostream>
using namespace std;

int main(){
    int n,na,nb;
    int func[5][5]={{0,-1,1,1,-1},
                    {1,0,-1,1,-1},
                    {-1,1,0,-1,1},
                    {-1,-1,1,0,1},
                    {1,1,-1,-1,0}
        
    };
    cin>>n>>na>>nb;
    int a[205],b[205];
    for(int i=0;i<na;i++){
        cin>>a[i];
    }
    for(int i=0;i<nb;i++){
        cin>>b[i];
    }
    int suma=0;
    int sumb=0;
    for(int i=0;i<n;i++){
        if(func[a[i%na]][b[i%nb]]==1)suma++;
        if(func[a[i%na]][b[i%nb]]==-1)sumb++;
        
    }
    
    cout<<suma<<" "<<sumb;


     return 0;
}*/