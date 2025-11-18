#include<iostream>
using namespace std;
int sum(int n,int m){
	int s=n+m;
	cout<<"sum of these number is:"<<s<<endl;
	return 0;	
}
int mul(int n, int m){
	int mu=n*m;
	cout<<"Multiplication of these number is:"<<mu<<endl;
	return 0;
}
int sub(int n,int m){
	int su=n-m;
	cout<<"subtraction of these number is:"<<su<<endl;
	return 0;
}
float div(float x,float y){
	float d=x/y;
	cout<<"divison of these number is:"<<d<<endl;
	return 0;
}
int main(){
	int inp;
	cout<<"SIMPLE CALCULATOR MADE BY BIKRAM WITH LOVE"<<endl;
	cout<<"CHOSE NUMBER FOR OPERATOR \n1 FOR SUM\n2 FOR MULTIPLICATION\n3 FOR SUBTRACTION\n4 FOR DIVISON"<<endl<<"ENTER:";
	cin>>inp;
	int n,m;
	float x,y;
	if(inp==1||inp==2||inp==3){
		cout<<"Enter first number:";
			cin>>n;
			cout<<"\nEnter Second number:";
			cin>>m;
	}
	else if(inp==4){
		cout<<"Enter first number:";
			cin>>x;
			cout<<"\nEnter Second number:";
			cin>>y;
	}
	if(inp==1){
	sum(n,m);}
	else if (inp==2){
	mul(n,m);}
	else if (inp==3){
	sub(n,m);}
	else if(inp==4){
	div(x,y);
}
else{
	cout<<"WRONG INPUT ERROR 404"<<endl;
}
	return 0;
}
