#include <iostream>
using namespace std;

void binary_search() {
  int start=1;
  int end=1e9;
  while(start < end) {
    
    int mid=(start+end)/2;
    
   cout<<"? "<<mid<<"\n";
   
   cout.flush();
   
   string answer;
   
   cin>>answer;
   
   if(answer=="YES") start=mid+1;
   
   else end=mid;
  
  }
  
  cout<<"! " <<start<<endl;  cout.flush();
}


int main() 
{
  binary_search();
   return 0;
    
}