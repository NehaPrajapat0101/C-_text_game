#include<iostream>
#include<ctime>
#include<cstdlib>
using namespace std;

void gameStory();
class Player
{
	private: 
	int Health = 100, maxHealth = 100;
	int maxhealing = 20, minhealing = 15;
	int maxattack = 30, minattack = 15;
	
	public:
		Player()
		{
			cout<<"Hey i am your warrior."<<endl;
			cout<<"I will be with you, till my last breath."<<endl;
			cout<<"I trust you, you are the only one who can defeat that bastard enemy."<<endl;
		}
		
		int getHealth()
		{
			return Health;
		}
		
		void takeDamage(int damage)
		{
			if(Health > damage)
			{
				cout<<"You got a critical hit."<<endl;
				cout<<"Enemy dealt with a damage of "<<damage<<" ."<<endl;
				Health -= damage;
				cout<<"Player's health after taking damage: "<<Health<<endl;
			}
			else
			{
				Health = 0;
			}
		}
			
		int giveDamage()
		{
			int randomDamage = minattack + (rand() % (maxattack - minattack + 1));
			
			cout<<"Player is giving damage of "<<randomDamage<<" to the enemy."<<endl;
			return randomDamage;
		}
			
		void healing()
		{
			int randomhealing = minhealing + (rand() % (maxhealing - minhealing + 1));
			
			Health += randomhealing;
			if(Health > maxHealth)
				Health = maxHealth;
			cout<<"Player's health after healing: "<<Health<<endl;
		}
};

class Enemy
{
	private: 
		int Health = 100, Attack_power = 30;
		int maxattack = 30, minattack = 15;
	
	public:
		Enemy()
		{
			cout<<"\n------------------------Enemy-------------------------------\n";
			cout<<"Ha ha ha... I am the Lord of Darkness!"<<endl;
			cout<<"Or at least... I was, before you showed up."<<endl;
			cout<<"I am here to stop you."<<endl;
			cout<<"Try your best, warrior... let's see who survives!"<<endl;
			cout<<"-----------------------------------------------------------"<<endl;
		}
		
		int getHealth()
		{
			return Health;
		}
		
		void takeDamage(int damage)
		{
			if(Health > damage)
			{
				cout<<"yeah! Enemy got a critical hit."<<endl;
				cout<<"Player dealt with a damage of "<<damage<<" ."<<endl;
				Health -= damage;
				cout<<"Enemy's health after taking damage: "<<Health<<endl;
			}
			else
			{
				Health = 0;
			}
		}
			
		int giveDamage()
		{
			int randomDamage = minattack + rand() % (maxattack - minattack + 1);
			
			cout<<"Enemy is giving damage of "<<randomDamage<<" to the player."<<endl;
			return randomDamage;
		}
};

void battleLoop(Player &player, Enemy &enemy)
{
	char userChoice;
	
	do
	{
		cout<<"\n-----------------------------------------------------------"<<endl;
		cout<<"================Battle Status================="<<endl;
		cout<<"Player's Health: "<<player.getHealth()<<endl;
		cout<<"Enemy's Health: "<<enemy.getHealth()<<endl;
		cout<<"=============================================="<<endl;
		cout<<"Press 'A' to attack or 'H' to heal: ";
		cin>>userChoice;
		bool validChoice = true;
		
		if(userChoice == 'a' || userChoice == 'A')
		{
			enemy.takeDamage(player.giveDamage());
			
		}
		else if(userChoice == 'h' || userChoice == 'H')
		{
			player.healing();
		}
		else
		{
			cout<<"Invalid input!"<<endl;
			validChoice = false;
			continue;
		}
		
		if(enemy.getHealth() > 0)
		{
			cout<<"Ha ha ha... Now it's my turn, u bloody fool."<<endl;
			player.takeDamage(enemy.giveDamage());
		}
		
		if(enemy.getHealth() <= 0)
		{
			cout<<"Enemy lost in arena. You won!"<<endl;
			break;
		}
		if(player.getHealth() <= 0)
		{
			cout<<"uff... You warrior died.... :("<<endl;
			break;
		}
		
		
		cout<<"--------------------------------------------------------------"<<endl;
		
	}while(player.getHealth() > 0 && enemy.getHealth() > 0);
}

int main()
{
	char userInput;
	srand(time(0));
	gameStory();
	
	do
	{
		cout<<"Press S to start game or any other key to quit.: "<<endl;
		cin>>userInput;
		
		if(userInput == 'S' || userInput == 's')
		{
			Player p1;
			Enemy e1;
			battleLoop(p1, e1);
		}
		else
			cout<<"Thanks for playing this game."<<endl;
			
	}while(userInput == 'S' || userInput == 's');
	
}

void gameStory()
{
	cout<<"=====================Last Survivor================"<<endl;
	cout<<"You are a lone warrior in a dangerous world filled with enemies."<<endl;
	cout<<"At the start, you choose your own Health(HP) and attack power(ATK)."<<endl;
	cout<<"\nStronger stats make battles easier, but every fight tests your survival."<<endl;
	cout<<"Defeat enemies, manage your health, and try to stay alive till the end."<<endl;
	cout<<"\n\nIf HP = 0 -> Game over."<<endl;
	cout<<"Defeat all enemies -> You Win."<<endl;
	cout<<"---------------------------------------------------------------------------------\n\n";
}

