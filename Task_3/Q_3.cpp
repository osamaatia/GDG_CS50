#include <iostream>
using namespace std;
int main()
{
    int initial_num = 1000;
    int balance = 1000;
    int num;
    int deposit;
    int withdraw;
    cout<<"Welcome to our Bank\n";
    if(balance >= initial_num)
    {
        cout<<"1. Deposit\n";
        cout<<"2. Withdraw\n";
        cout<<"3. Check Balance\n";
        cout<<"Enter your choice: ";
        cin >> num;
        cout <<endl;
        if(num == 1)
        {
            cout<<"Enter amount to deposit: ";
            cin >>deposit;
            if(deposit > 0)
            {
                cout<<"Deposit Successful! Current Balance: " <<balance + deposit <<" EGP" <<endl;
            }
            else
            {
                cout<<"Sorry,Try agin and enter number greater than 0 \n";
            }
        }
        else if(num == 2)
        {
            cout<<"Enter amount to withdraw: ";
            cin >>withdraw;
            if(withdraw <= 1000 && withdraw > 0)
            {
                cout<<"Withdrawal Successful! Current Balance: " <<balance - withdraw <<" EGP" <<endl;
            }
            else
            {
                cout<<"Sorry, You cannot withdraw greater than your balance\n";
                cout<<"Try agin and enter number greater than 0 \n";
            }
        }
        else if(num == 3)
        {
            cout<<"current balance is: " <<balance  <<" EGP" <<endl;
        }
        else
        {
            cout<<"Invalid Choice\n";
        }

    }
}
