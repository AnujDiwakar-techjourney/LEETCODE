class Solution {
public:
    int maxDepth(string s) {
        int count=0;
        int parenthesis=0;
        for(char&ch:s){
            if(ch=='('){ count++;
            parenthesis=max(count,parenthesis);
        }
            else if(ch==')'){   
                 count--;
                }
            }
    
        
        return parenthesis;
    }
};