class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> mp;
        for(char ch : tasks) {
            mp[ch]++;
        }
        priority_queue<int> maxh;
        for(auto it : mp) {
            maxh.push(it.second);
        }
        int time = 0;
        while(!maxh.empty()) {
            int cycle = n + 1;
            vector<int> temp;
            int count = 0;
            while(cycle > 0 && !maxh.empty()) {
                int freq = maxh.top();
                maxh.pop();
                freq--;
                if(freq > 0) {
                    temp.push_back(freq);
                }
                count++;
                cycle--;
            }
            for(int freq : temp) {
                maxh.push(freq);
            }
            if(maxh.empty()) {
                time += count;
            }
            else {
                time += n + 1;
            }
        }

        return time;
    }
};
