class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {

        unordered_map<string,int> freq;
        for(string w : words) freq[w]++;

        int m = words[0].size();
        int n = words.size();

        vector<int> ans;

        // 0,1,2... m-1 offsets
        for(int start = 0; start < m; start++){

            unordered_map<string,int> window;
            int left = start;
            int count = 0;

            for(int right = start; right + m <= s.size(); right += m){

                string word = s.substr(right,m);

                if(freq.count(word)){

                    window[word]++;
                    count++;

                    while(window[word] > freq[word]){
                        string remove = s.substr(left,m);
                        window[remove]--;
                        left += m;
                        count--;
                    }

                    if(count == n){
                        ans.push_back(left);

                        string remove = s.substr(left,m);
                        window[remove]--;
                        left += m;
                        count--;
                    }

                }else{
                    window.clear();
                    count = 0;
                    left = right + m;
                }
            }
        }

        return ans;
    }
};