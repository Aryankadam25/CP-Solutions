#include<bits/stdc++.h>
using namespace std;
int main(){
	long long n;
	cin>>n;
	long long sum=0;
	long long x1,y1;
	cin>>x1>>y1;
	long long i_x1=x1;
	long long i_y1=y1;
	for(long long i=0;i<n-1;i++){
		long long x2,y2;
		cin>>x2>>y2;
		sum-=(y1+y2)*(x2-x1);
		x1=x2;
		y1=y2;
	}
	sum-=(i_y1+y1)*(i_x1-x1);
	if(sum<0){
		cout<<-1*sum<<"\n";
	}else{
		cout<<sum<<"\n";
	}
}