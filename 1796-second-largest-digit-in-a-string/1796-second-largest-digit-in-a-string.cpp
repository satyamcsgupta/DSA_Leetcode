class Solution {
public:
    int secondHighest(string s) {
       int n =s.size();
       int largest  =  -1;
       int second =-1;
       for(char c : s){
        if(isdigit(c)){
             if((c-'0') > largest ){
                second = largest;
                largest =  (c - '0');
             }else if ((c-'0') > second && (c - '0') != largest){
                second  = (c - '0');
             }
        }
       } 
       return second;
    }
};