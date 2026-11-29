class Solution {

public:

    string encode(vector<string>& strs) {
        if(strs.empty()) return "";
        vector<int> sizes;
        for(string s : strs)
        {
            sizes.push_back(s.size());
        }
        string encoded_string;
        for(int x: sizes)
        {
            encoded_string += to_string(x) + ',';
        }
        encoded_string += "#";
        for(string s: strs)
        {
            encoded_string += s;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        if(s.size() == 0) return {};
        vector<int> sizes;
        int i = 0;
        int num = 0;
        while(s[i] != '#')
        {
            if(s[i] == ',')
            {
                sizes.push_back(num);
                num = 0;
            }
            else
            {
                num = num * 10 + (s[i] - '0');
            }
            i++;
        }
        vector<string> decoded_strings;
        int pos = i + 1;
        for (int len : sizes) {        
        decoded_strings.push_back(s.substr(pos, len));
        pos += len;                
        }
        return decoded_strings;
    }
};
