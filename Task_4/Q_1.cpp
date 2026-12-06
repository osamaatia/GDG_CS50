#include <iostream>
using namespace std;
int main()
{
    string end;
do{
    int x;
    cout<<"Enter number: ";
    cin >> x;
    cout <<endl;
    for(int i = 1; i < 13; i++)
    {
        cout << x <<" x " <<i <<" = " <<x * i <<endl;
    }
    cout <<endl;
    cout <<"Even Results:\n";
    for(int i = 1; i < 13; i++)
    {
        int result = x * i;
        if(result % 2 == 0)
        {
            cout <<result <<" ";
        }
    }
    cout <<endl;
    cout<<"\nSum Of Even Results: ";
    int sum = 0;
    for(int i = 1; i < 13; i++)
    {
        int result = x * i;
        if(result % 2 == 0)
        {
            sum += result;
        }
    }
    cout <<sum <<endl;
    cout <<"\n Do you want another table?  (y/n):";
    cin >>end;
}while(end == "y");

}
