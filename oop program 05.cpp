#include<iostream>
using namespace std;
class gameCharacter{
	private:
	string name;
	int health;
	int maxhealth;
	public:
		gameCharacter(string n,int maxh){
			name = n;
			maxhealth = maxh;
			health = maxh;
		}
	string getname(){
		return name;
	}
	int gethealth(){
		return health;
		
	}
	void takedamage(int damage){
		health -= damage;
		if(health<0){
			health = 0;
			cout<<"Character has fainted."<<endl;
		}
	}
	void getheal(int amount){
		health += amount;
		if(health>maxhealth){
			health = maxhealth;
		}
		
		
	}
};
int main(){
	gameCharacter player("zumba",100);
	player.takedamage(120);
	player.getheal(58);
	player.getheal(46);
	cout<<"final health:  "<<player.gethealth()<<endl;
	return 0;
}
