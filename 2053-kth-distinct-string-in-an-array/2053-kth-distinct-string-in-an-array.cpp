class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map <string,int> s;
        for (int i=0;i<arr.size();i++){
            s[arr[i]]+=1;
        }
        int count=0;
        for(int i=0;i<arr.size();i++){
            if(s[arr[i]]!=1){
                continue;
            }
            count+=1;
            if(count==k){
                return arr[i];
            }
        }
        return "";
    }
};