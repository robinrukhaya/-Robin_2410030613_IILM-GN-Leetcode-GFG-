class Solution {
public:
    string reverseWords(string s) {
        int start = 0;
        
        for(int i = 0; i < s.size();i++){
            if(s[i] == ' '){
                int low = start;
                int high = i-1;
            
                while(low < high){
                    swap(s[low],s[high]);
                    low++;
                    high--;
                }
                start = i+1;
            }    
           
        }
        int low = start;
        int high = s.size()-1;
        while(low < high){
            swap(s[low],s[high]);
            low++;
            high--;
        }
        return s;
    }
};