#include<bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	int a[105]={0};
	cin>>n;
	int j=n;
	for(int i=0;i<=n;i++){
		cin>>a[i];
	}
	for(int i=0;i<=n;i++){
		if(a[i]!=0){
		if(a[i]>0&&i>0) cout<<"+";
		if(a[i]<0) cout<<"-";
		int m=abs(a[i]);
		if(m!=1||i==n) cout<<m;
		if(i<n) cout<<"x";
		if(i<n-1){
			cout<<"^";
			cout<<j;	
		}
	}
		j--;
}

	return 0;
} 
/*
#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;cin>>n;
	for(int i=n;i>=0;i--)
	{
		int a;cin>>a;
		if(a)
		{
			if(i<n&&a>0) cout<<'+';
			if(abs(a)>1||i==0) cout<<a;
			if(a==-1&&i) cout<<'-';
			if(i>0) cout<<'x';
			if(i>1) cout<<'^'<<i;
		}
	}
	return 0;
}*/