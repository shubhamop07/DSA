#include<iostream>
using namespace std;

int isPresent(int arr[][4] ,int target , int i , int j )
{
  for(int i = 0;i<3;i++)
{
  for(int j= 0;j<4;j++)
  {
    if(arr[i][j] == target)
    {
      return 1;
    }
  }
}
return 0;
}


void printSum(int arr[][4] , int i , int j )
{
  for(int i = 0;i<3;i++)
{
  int sum = 0 ;
  for(int j= 0;j<4;j++)
  {
    sum +=arr[i][j];
  }
  cout<<sum<<endl;
}



}

int main()
{

int arr[3][4];

for(int i = 0;i<3;i++)
{
  for(int j= 0;j<4;j++)
  {
    cin>>arr[i][j];
  }
}

for(int i = 0;i<3;i++)
{
  for(int j= 0;j<4;j++)
  {
    cout<<arr[i][j]<<" ";
  }
  cout<<endl;
}


int target;
cout<<"enter the target";
cin>>target;

if(isPresent(arr , target,3,4))
{
  cout<<"element found";
}
else 
{
  cout<<"not found";
}



printSum(arr ,3,4);


}