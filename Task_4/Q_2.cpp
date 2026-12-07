#include <iostream>
using namespace std;
int main()
{
    int n;
    cout <<"Enter N: ";
    cin >>n;
    cout <<endl;
    for(int i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
        {
            cout <<i <<" - Even" <<endl;
        }
        else
        {
            cout <<i <<" - Odd"<<endl;
        }
    }
    int evencount = 0;
    for(int i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
        {
            evencount++;
        }
    }
    cout <<"\nEven Count: " <<evencount <<endl;
    int oddcount = 0;
    for(int i = 1; i <= n; i++)
    {
        if(i % 2 != 0)
        {
            oddcount++;
        }
    }
    cout <<"Odd Count: " <<oddcount <<endl;
    
}
