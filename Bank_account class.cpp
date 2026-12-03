#include<iostream>
using namespace std;

class BankAccount
{
	private:
		int accNo;
		string holderName;
		float balance;
		
	public:
		void setData(int a, string h, float b){
			accNo = a;
			holderName = h;
			balance = b;
		}
		
		int getAccNo(){
			return accNo;
		}
		
		string getHolderName()
		{
			return holderName;
		}
		
		float getBalance(){
			return balance;
		}
		
		void display()
		{
			cout<<"Account number: "<<accNo<<endl;
			cout<<"Holder Name: "<<holderName<<endl;
			cout<<"Balance: "<<balance<<endl;
		}
};

int main()
{
	int n;
	
	cout<<"Enter number of accounts: ";
	cin>>n;
	if(n <= 0 || n > 100 )
	{
		cout<<"Invalid number of accounts!";
		return 0;
	}
	BankAccount accounts[100];
	for(int i = 0; i < n; i++)
		{
			int a;
			char h[50];
			float b;
			
			cout<<"Enter account number: ";
			cin>>a;
			
			cout<<"Enter holder name: ";
			cin.ignore();
			cin.get(h,50);
			
			cout<<"Enter balance: ";
			cin>>b;
			
			if(b < 0)
			{
				cout<<"Invalid balance! Please enter a non-negative balance."<<endl;
				return 0;
			}
			
			accounts[i].setData(a,h,b);
		}
		
	cout<<"Accounts with balance less than 1000: \n ";
	bool found = false;
	
	for(int i = 0; i < n; i++)
	{
		if(accounts[i].getBalance() < 1000)
		{
			accounts[i].display();
			cout<<endl;
			found = true;
		}
	}
	if(found==false)
	{
		cout<<"No accounts found.";
	}
	return 0;
}
