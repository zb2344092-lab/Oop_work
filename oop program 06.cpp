#include<iostream>
using namespace std;
class loyaltycard{
	private:
	string customerName;
	int stamps;
	public:
		loyaltycard(string name){
			customerName = name;
			stamps = 0;
		}
		int getstamps(){
			return stamps;
		}
		void addstamps(){
			stamps = stamps +1;
			if(stamps>=10){
				cout<<"congratulations..."<<customerName  <<"   you earned a free coffee.."<<endl;
				stamps = 0;
			}
		}
	
};
int main(){
	loyaltycard exposers("zahra");
	int i = 1;
	while(i<=10){
	
	exposers.addstamps();
	i++;
}
	cout<<"currunt stamp   :"<<exposers.getstamps()<<endl;
	return 0;
}
