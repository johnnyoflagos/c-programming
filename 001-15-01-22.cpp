#include <iostream>
using namespace std;
//constructors
//private: getter and setter method
//set variables first
//
/*class Atech {
	public: 
	int id;
	Atech(){
		id=4;
	}
	
};
int main(){
	ah1.id = 29;
	
	return0;
};
*/
class Atech{
    private:
		int salary;
		
		
		
		
	public:
		
		void setSalary(int i) {
			salary = i;
		};
      int getSalary() {
       	return salary;
	   }
		
};
int main(){
	Atech at1;
	at1.setSalary(25);
	cout<<at1.getSalary();
	return 0;
}
