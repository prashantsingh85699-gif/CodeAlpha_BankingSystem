#include <bits/stdc++.h>
using namespace std;
class Customer{
    public:
    string name;
    int customerID;
};
class Account{
    public:
    string accountHolder;
    int accountNumber;
    double balance;
    vector<string> transactionHistory;
    void deposit(double amount){
        balance+=amount;
        transactionHistory.push_back("Deposited: "+ to_string(amount));
    };
    void withdraw(double amount){
        if(amount>balance){
            cout<<"Insufficient balance"<<endl;
        }
        else{
            balance-=amount;
            transactionHistory.push_back("Withdrew: "+ to_string(amount));
        }
    };
};
class Transaction{
    public:
    string transactionType;
    double amount;
};
int main(){
    Account acc1;
    cout<<"Enter account holder name: ";
    getline(cin, acc1.accountHolder);
    cout<<"Enter account number: ";
    cin>>acc1.accountNumber;
    cout<<"Enter initial balance: ";
    cin>>acc1.balance;
    cin.ignore(); // To ignore the newline character after reading balance
    Account acc2;
    cout<<"Enter account holder name: ";
    getline(cin, acc2.accountHolder);
    cout<<"Enter account number: ";
    cin>>acc2.accountNumber;
    cout<<"Enter initial balance: ";
    cin>>acc2.balance;
    while(true){
    int choice;
    cout<<"1. Deposit\n2. Withdraw\n3. Check Balance\n4. View Transaction History\n5. Transfer\n6. Exit\n";
    cout<<"Enter your choice: ";
    cin>>choice;
    if(choice==1){
        double amount;
        cout<<"Enter amount to deposit: ";
        cin>>amount;
        acc1.deposit(amount);
    }
    else if(choice==2){
        double amount;
        cout<<"Enter amount to withdraw: ";
        cin>>amount;
        acc1.withdraw(amount);
    }
    else if(choice==3){
        cout<<"Current Balance: "<<acc1.balance<<endl;
    }
    else if(choice==4){
        cout<<"Transaction History: "<<endl;
        for(int i=0;i<acc1.transactionHistory.size();i++){
            cout<<acc1.transactionHistory[i]<<endl;
        }
    }

   else if(choice==5){
        double amount;
        cout<<"Enter amount to transfer: ";
        cin>>amount;
        if(amount > acc1.balance){
            cout<<"Insufficient balance"<<endl;
        }
        else{
            acc1.withdraw(amount);
            acc2.deposit(amount);
            cout<<"Transferred "<<amount<<" to "<<acc2.accountHolder<<endl;
        }
    }
    else if(choice==6){
        cout<<"Exiting..."<<endl;
        break;
    }
    
}

    return 0;
};