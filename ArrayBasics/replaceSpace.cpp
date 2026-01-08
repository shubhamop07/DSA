#include <iostream>
#include <string>
#include <vector>
using namespace std;

void ReplaceSpace(vector<char> &s)
{
  int n = s.size();
  string temp = "";

  for(int i = 0;i<n ;i++)
  {
    if(s[i] == ' ')
    {
      temp.push_back('@');
      temp.push_back('4');
      temp.push_back('0');
    }
    else{
      temp.push_back(s[i]);
    }
  }

for( auto it : temp)
{
  cout<<it;
}

}

int main()
{
  string str;
  cout<<"enter the string";
  
  getline(cin, str);

  vector<char> s(str.begin(),str.end());

  ReplaceSpace(s);
}