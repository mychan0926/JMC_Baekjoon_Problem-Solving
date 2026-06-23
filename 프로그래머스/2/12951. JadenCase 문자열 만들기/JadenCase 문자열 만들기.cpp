#include <string>
#include <vector>

using namespace std;

string solution(string s) {
    string answer = "";
    bool check = 0;
    for(int i=0;i<s.size();i++)
    {
        if (s[i]==' ')
        {
            check=0;
            answer.push_back(s[i]);
        }
        else
        {
            if(s[i]>='a'&&s[i]<='z'&&check==0)
            {
                answer.push_back(s[i]-'a'+'A');
            }
            else if(s[i]>='A'&&s[i]<='Z'&&check==1)
            {
                answer.push_back(s[i]-'A'+'a');
            }
            else
            {
                answer.push_back(s[i]);
            }
            check=1;
        }
    }
    
    return answer;
}