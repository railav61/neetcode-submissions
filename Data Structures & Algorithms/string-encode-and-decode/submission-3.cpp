class Solution {
   public:
    string encode(vector<string>& strs) {
        string encdd = "";
        for (auto x : strs) {
            for (int i = 0; i < x.size(); i++) {

                int c = x[i];
                char ch = (c+2)%256;

                encdd+=ch;
            }

            encdd += " ";
        }
        return encdd;
    }

    vector<string> decode(string s) {
        vector<string> v;
        string dcdd = "";
        for(int i = 0; i< s.size(); i++){
            if (s[i] == 32) {
                v.push_back(dcdd);
                dcdd = "";
            }
            else{
                char ch = (s[i]-2)%256;
                dcdd += ch;
            }
        }
        return v;
    }
};
