#include<iostream>
using namespace std;

class BankAccount{
    private:
    int Accountnumber;
    string name;
    double Balance;

    public:
    void GetBankAccount(){
        cout<<"Enter Account number: ";
        cin>>Accountnumber;
        cout<<"Enter name: ";
        cin.ignore();
        getline(cin, name);

        cout<<"Enter initial Amount: ";
        cin>>Balance;
    }

    void Deposit(double amount){
        Balance += amount;
        cout<<"Doposit : "<<amount<<endl;
        cout<<"Total balance : "<<Balance<<endl;
    }

    void Withdrawal(double amount){
        if(amount <= Balance){
            Balance -= amount;
         cout<<"Balance : "<<Balance<<endl;
        }
        else{
            cout<<"Insufficient balance: " <<Balance<<endl;
        }

    }

    void Display(){
        cout<<"\n***Account Details***\n";
        cout<<"Account Number: "<<Accountnumber<<endl;
        cout<<"Account Holder Name : "<<name<<endl;
        cout<<"Balance : "<<Balance<<endl;
    }

};

int main(){
    BankAccount acc;
    acc.GetBankAccount();
    double amount;
    
    cout<<"Enter the amount to deposit: \n";
    cin>>amount;
    acc.Deposit(amount);

    cout<<"Enter amount to withdraw: ";
    cin>>amount;
    acc.Withdrawal(amount);
    return 0;
}