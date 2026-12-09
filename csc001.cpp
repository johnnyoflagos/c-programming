#include <iostream>
#include <fstream>
#include <stdlib.h>
#include <cstdlib>
#include <conio.h>
using namespace std;

  	int main(){
  	    int x;
		  x = 80;
  		if( x < 40) cout<<"A young person";
		  else cout<<"An old person" <<endl;
		  char grade = 'C';
		 // int gp;
		  switch(grade){
		  	case 'A' : cout<< "gp=5"; break;
		  	case 'B' : cout<< "gp=4"; break;
		  	case 'C' : cout<< "gp=3"; break;
		  	case 'D' : cout<< "gp=2"; break;
		  	case 'E' : cout<< "gp=1"; break;		  	
		  }
		  int counter=1, count = 1;
		  while(counter<=100){
		  	cout<<"John" <<endl;
		  	counter++;
		  }
		  do{
		  	cout<<"csc"<<endl;
		  	count++;
		  }
		  while (count<=100);
		  
		  for(int coun = 0; coun<100; coun++ ){
		  	if(coun==55 )continue;
		  	cout<<"Cscccc"<<endl;
		  } 
		  	cout<<"\n--------------------------------------------------------------------------------------------";
	cout<<"\n----------------------------------FARENHEIT TO CELCIUS CONVERTER----------------------------"<<endl;
	cout<<"\n--------------------------------------------------------------------------------------------" <<endl;
		  int Farenheit;
		  cout<<"Enter temperature in Farenheit"<<endl;
		  cin>>Farenheit;
		  int Celcius = (Farenheit-273);

		  
		  cout<< Farenheit<< "degrees Farenheit = "; 
		  cout<< Celcius << "degrees celcius";
		  return 0;
	  };
