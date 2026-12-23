class Solution {
public:
    bool checkIfPangram(string sentence) {
        vector<int>arr(26,0);
        for(int i=0; i<sentence.size(); i++){
            arr[sentence[i]-'a']=1;
        }
        for(int j=0; j<26; j++){
           if(arr[j]==0){
              return false;
            }
        }
      return true;
    } 
};