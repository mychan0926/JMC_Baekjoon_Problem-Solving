#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
#include <tuple>
using namespace std;

int type_check(char a) // 숫자 0, 소문자 1, 대문자 2, 기호 3
{
    if ('0'<=a&&a<='9')
    {
        return 0;
    }
    else if ('a'<=a&&a<='z')
    {
        return 1;
    }
    else if ('A'<=a&&a<='Z')
    {
        return 2;
    }
    else
    {
        return 3;
    }
}

vector<string> solution(vector<string> files) {
    vector<string> answer;
    vector<tuple<string,int,int>> v;
    for (int i=0;i<files.size();i++)
    {
        string name = files[i];
        string head = "";
        string number = "";
        string tail = "";
        int state = 0;
        for (int j=0;j<name.size();j++)
        {
            char t = name[j];
            int type_num = type_check(t);
            
            if (state==0)
            {
                if (type_num==1)
                    head.push_back(t);
                else if(type_num==2)
                    head.push_back(t-'A'+'a');
                else if (type_num==3)
                    head.push_back(t);
                else if (type_num==0)
                {
                    state = 1;
                    number.push_back(t);
                }
            }
            else if (state==1)
            {
                if (type_num==1)
                {
                    tail.push_back(t);
                    state = 2;
                }
                else if(type_num==2)
                {
                    tail.push_back(t-'A'+'a');
                    state = 2; 
                }
                else if (type_num==3)
                {
                    tail.push_back(t);
                    state = 2; 
                }
                else if (type_num==0)
                    number.push_back(t);
            }
            else if (state==2)
            {
                tail.push_back(t);
            }
        }
        v.push_back({head,stoi(number),i});
        
    }
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++)
        answer.push_back(files[get<2>(v[i])]);
    return answer;
}