class Solution {
public:
    int strStr(string haystack, string needle) {
        cout<<"Needle length is:"<<needle.length()<<endl;
        if(needle.length()==0) return 0;
        if(needle.length()>haystack.length()) return -1;
        int match=0;
        for(int i=0;i <= haystack.length() - needle.length();i++)
        {
            if(haystack[i]==needle[0])
            {
                for(int j=0;j<needle.length();j++)
                {
                    if(needle[j]==haystack[i+j])
                    {
                    
                    match++;
                    cout<<"Match value is :"<<match<<endl;
                    if(match==needle.length())
                    {
                        return i;
                    }   
                    }
                    else
                    {
                        match=0;
                        break;
                    }
                }
            }
        }
        return -1;
    }

};