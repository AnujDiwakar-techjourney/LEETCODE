class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.length()!=t.length())
        return false;

        unordered_map <char,char> forward;
        unordered_map<char,char> reverse;
        for(size_t i=0;i<s.size();i++){
            char source=s[i];
            char target=t[i];
            if(forward.count(source)&&forward[source]!=target)
            return false;
            if(reverse.count(target)&&reverse[target]!=source)
            return false;
            forward[source]=target;
            reverse[target]=source;
        }
        return true;

    }
};