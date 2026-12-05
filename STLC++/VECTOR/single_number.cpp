#include<iostream>
#include<vector>
using namespace std;
class Solution{
    public:
    int singleNumber(vector<int>& nums){
        int ans=0;
        for(int  i : nums){
            ans = ans ^ i;
        }
      return ans;
    }
};
int main(){
     int n;
     cin>>n;
     vector<int> numbers(n);
     for(int i=0; i<n; i++){
        cin>>numbers[i];
     }
     Solution sol;
     cout<<sol.singleNumber(numbers)<<endl;

    return 0;
}
