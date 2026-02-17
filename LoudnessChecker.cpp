/*Suppose you want to associate noise loudness measured in decibels with the effect of
the noise. The following table shows the relationship between noise levels and human
perceptions of noises.
Loudness in Decibels (db) Perceptions
50 or lower quite, 51-70 intrusive, 71-90 annoying, 91-110 very annoying, above 110 uncomfortable*/  

#include<iostream>
using namespace std;
int main(){
	
	int num=0;
	
	cout<<"Enter loudness level in decible: ";
	cin>>num;
	
	
	

	
	if(num<=50&&num>=0)
	{
		cout<<num<<"(db)\n\n";
		cout<<"sound preception is   (Quite)";
	}
	
	else if(num>=51&&num<=70)
	{
		cout<<num<<"(db)\n\n";
		cout<<"sound preception is   (Intrusive)";
	}
	
	else if(num>=71&&num<=90)
	{
		cout<<num<<"(db)\n\n";
		cout<<"sound preception is   (Annoying)";
	}
	
	else if(num>=91&&num<=110)
	{
		cout<<num<<"(db)\n\n";
		cout<<"sound preception is   (Very Annoying)";
	}
	
	else if(num>110)
	{
		cout<<num<<"(db)\n\n";
		cout<<"sound preception is   (Uncomfortable)";
	} 

	
	else{cout<<"Invalid Choice";
	}
}
