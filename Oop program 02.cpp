#include<iostream>
using namespace std;
class parkingmeter{
	private:
		int timeRemaining ;
		const int maxtime = 120;
	public:
		parkingmeter(){
			timeRemaining = 0;
			
		}
		int gettimeRemaining(){
			return timeRemaining;
			
		}
		void addtime(int minutes){
			timeRemaining += minutes;
			if(timeRemaining>maxtime){
				cout<<"max time reached.Excess coin refunded."<<endl;
				timeRemaining = maxtime;
			}
		}
};
int main(){
	parkingmeter meter;
	meter.addtime(90);
	meter. addtime(60);
	cout<<"time on meter"<<meter.gettimeRemaining()<<"mins"<<endl;
	
	return 0;
	
}
