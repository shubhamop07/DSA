#include <iostream>
using namespace std;

void Rev(char name[] , int n )
{
  int i = 0;
  int j = n-1;

  while(i<j)
  {
    swap(name[i],name[j]);
    i++;
    j--;
  }
  cout<<name;
}
int getLength( char name[] )
{
  int count = 0;

  for(int i = 0; name[i] != '\0';i++)
  {
    count++;
  }

  return count;
}

int main()
{
  char name[20];
  cin>>name;

  // name[2]= '\0';

  cout<<getLength(name)<<endl;

  Rev(name , getLength(name));
}