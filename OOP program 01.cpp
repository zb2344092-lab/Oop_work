#include<iostream>
using namespace std;
class thermostat{
	private:
		string roomName;
		double temperature;
		
	public:
		thermostat(string name,double temp){
			roomName = name;
			if(temp<16.0 ||temp>30.0){
				cout<<"Error:"<<temp<<"the temperature is out of the range"<<endl;
				temperature = 16.0;
			}else{
				temperature = temp;
			}

				}
	double gettemperature(){
		return temperature;
		
	}
	void settemperature(double temp){
		if(temp<16.0 ||temp >30.0){
			cout<<"Error:"<<temp<<"the temperature is out of the range"<<endl;
		}else{
			temperature = temp;
		}
		
	}
		
};
int main(){
	thermostat t("livingroom",22.6);
	t.settemperature(25.0);
	t.settemperature(35.8);
	cout<<"currunt temperature:"<<t.gettemperature()<<"C"<<endl;
	return 0;
}
