#include<iostream>
using namespace std;

int main()
{
    int a[3][3];
    
    for(int i=0;i<=2;i++)
    {
        for(int j=0;j<=2;j++)
        {
            cin>>a[i][j];
        }
    }
    
    int b[3][3];


    for(int i=0;i<=2;i++)
    {
        for(int j=0;j<=2;j++)
        {
          b[j][i]=a[i][j];
          
        }
        cout<<endl;
    }
for(int i=0;i<=2;i++)
    {
        for(int j=0;j<=2;j++)
        {
            cout<<b[i][j]<<"\t";
        }
        cout<<endl;
    }
    

}