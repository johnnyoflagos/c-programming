#include <iostream>
using namespace std;
class Wristwatch{
	public: 
	string name;
	string strap;
	double Price;
	Wristwatch(string n,double p)
	{
		name = n;
		Price = p;
	}
	Wristwatch(){
		name="Unknown value";
		Price = 0.00;
		
	}
	};
	class Bracelet : public Wristwatch{
		public: 
		string name;
		string color;
	};
	int main(){
		Bracelet brc;
		brc.strap = "leather";
		std::cout<<brc.strap;
		brc.name = "Dico";
		brc.color = "blue";
	return 0;
};
