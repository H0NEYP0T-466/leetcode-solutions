class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string longest;
        string result;
        longest=strs[0];
        for(int i=0;i<strs.size();i++)
        {
            for(int j=0;j<longest.size();j++)
            {
               if (j >= strs[i].size())
                {
                    cout<<"Breaked at itreation:"<<j<<endl;
                    result = result.substr(0, j);
                    break;

                }
               if(i==0)
               {

               
                if(longest[j]==strs[i][j])
                {
                if(result.find(strs[i][j])!= string::npos)
                {
                    if(i==0)
                    {
                        result=result+strs[i][j];
                    }
                
                }
                
                else
                {
                    result=result+strs[i][j];
                }
                }
                }
                else if(i>0)
                {
                     if(result[j]==strs[i][j])
                {
                if(result.find(strs[i][j])!= string::npos)
                {
                    if(i==0)
                    {
                        result=result+strs[i][j];
                    }
                
                }
                
                else
                {
                    result=result+strs[i][j];
                }
                }
                
                else if(result[j]!=strs[i][j])
                {
                    result=result.substr(0,j);
                    break;
                }
                }
                cout<<"Result at itreation:"<<j<<"is:"<<result<<" with the value of i as:"<<i<<endl;
            }
            
        }
        if (strs.empty()) return "";
        if(strs.size()==1) return strs[0];
        if (result.empty() || strs.size() < 2 || strs[1].empty() || result[0] != strs[1][0])
    return "";
    
        return result;
    }
};