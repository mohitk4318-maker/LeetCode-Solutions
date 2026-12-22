class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.length();
        map<char,int> mp;

        if(t.length()>n)
        return "";

        for(int i=0;i<t.length();i++){
            mp[t[i]]++;
        }

        int i=0;
        int j=0;
        int start_i=0;
        int minwindow_size=INT_MAX;
        int requiredcount=t.length();

        while(j<n){
            char ch=s[j];

            if(mp[ch]>0)
            requiredcount--;

            mp[ch]--;

            while(requiredcount==0){
                int currentwindowsize=j-i+1;

                if(minwindow_size >currentwindowsize){
                     minwindow_size=currentwindowsize;
                start_i=i;
                }
                mp[s[i]]++;

                if(mp[s[i]]>0)
                requiredcount++;

                i++;
            }
            j++;
        }

        return minwindow_size == INT_MAX ? "" : s.substr(start_i,minwindow_size);
    }
};