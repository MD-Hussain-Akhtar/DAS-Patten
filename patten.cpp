#include<iostream>
using namespace std;
int main(){
/*
****
****
****

int n=4;
for (int i = 0; i < n; i++)

{
    for (int j = 0; j < n; j++)
    {
        cout<<"*";
    }
    cout<<endl;
    
}
    */

    /*
    ABCD
    ABCD
    ABCD

int n=4;
for (int i = 0; i < n; i++){
    char ch='A';
    for (int j = 0; j < n; j++)
    {
        cout<<ch;
        ch++;
    }
    cout<<endl;
}
    */
    /*
*********
********
*******
******
*****
****
***
**
*
  
 int n=10;
    for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j < i; j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }   
      */


/*
int n=4;
for (int i = 0; i <= n; i++)
{
    for (int j = 0; j < i+1; j++)
    {
        cout<<(i+1);
    }
    cout<<endl;
    
}
*/


int n=5;

char ch='A';
for(int i=1;i<=n;i++){
      for (int s = 0; s < i; s++) cout<<" ";
       for (int j = n-i+1; j >= 1; j--)
       {
        cout<<i;
       }
       
        
    cout<<endl;
}
      return 0;
}