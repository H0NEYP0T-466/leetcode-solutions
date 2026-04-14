class Solution {
public:
    bool nospace(string s)
    {
        for(int i=0;i<s.length();i++)
        {
            if(s[i] ==' ')
            {
                return false;
            }
        }
        return true;
    }
    int lengthOfLastWord(string s) {
        bool nos=nospace(s);
        if(nos) return s.length();
        if(s.length() ==1) return 1;
        if(s[0]!=' ' && s[1]==' ') return 1;
        int count=0;
        int i=s.length()-1;
          while(i >= 0 && s[i] == ' ')
        {   
            i--;
        }
            while(i >= 0 && s[i] != ' ')
        {
             count++;
            i--;
            
        }
            
            return count;
        }
        
    };
