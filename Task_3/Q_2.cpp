#include <iostream>
using namespace std;
int main ()
{
  int n1;
  int n2;
  char op;
  cout << "Enter first number: ";
  cin >> n1;
  cout <<endl;
  cout << "Enter operation: ";
  cin >> op;
  cout <<endl;
  cout << "Enter second number: ";
  cin >> n2;
  cout <<endl;
  if(op == '+')
  {
    cout<< "Result = " <<n1 + n2 <<endl;
  }
  else if(op == '-')
  {
    cout<< "Result = " <<n1 - n2 <<endl;
  }
  else if(op == '*')
  {
    cout<< "Result = " <<n1 * n2 <<endl;
  }
  else if(op == '/')
  {
    if(n2 == 0)
    {
      cout<<"Cannot divide by zero\n";
    }
    else
    {
      cout<< "Result = " <<n1 / n2 <<endl;
    }
  }
  else
  {
    cout<<"Invalid Operator\n";
  }
  return 0;
} 
