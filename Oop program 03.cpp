#include<iostream>
using namespace std;
class snackslot{
	private:
	string snackName;
	double price;
	int stockQuantity;
	public:
		snackslot(string name,double p, int stock){
			 snackName = name;
			 price = p;
			 stockQuantity = stock;
			
		}
	string getsnackName(){
		return snackName;
		
	}
	double getprice(){
		return price;
		
	}
	int getsnackQuantity(){
		return stockQuantity;
		
	}
	void buySnack(int quantity){
		if(stockQuantity >= quantity){
			stockQuantity -= quantity;
			cout<<"dispense "<<endl;
		}else{
			cout<<"Transaction failled ...insufficient stock.."<<endl;
		}
	}
};
int main(){
	snackslot slot("juice",5.50,5);
	slot.buySnack(3);
	slot.buySnack(4);
	cout<<"remaining stock:"<<slot.getsnackQuantity()<<endl;
	return 0;
}
