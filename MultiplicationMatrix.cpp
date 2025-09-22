#include<iostream>
using namespace std;

int main()
{
    int a[3][3]={1,2,3,4,5,6,7,8,9};
    int b[3][3]={1,2,3,4,5,6};
    int c[3][3];


    for(int i=0;i<=2;i++)
    {
        int num=0;
        for(int j=0;j<=2;j++)
        {
            c[i][j]=(a[i][j]*b[num][i])+(a[i][j+1]*b[num + 1][i])+(a[i][j+2]*b[num + 2][i]);
            cout<<c[i][j]<<"\t";

        }
        cout<<endl;
    }

    

}