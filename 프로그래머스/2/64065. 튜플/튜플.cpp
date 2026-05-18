#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

vector<int> solution(string s) {
    vector<vector<int>> tuple_list;
    vector<int> t;
    vector<int> answer;
    string number = "";
    int tuple_size = 0;
    t.push_back(0);
    for (int i=1;i<s.size()-1;i++)
    {
        char text = s[i];
        if(text=='}')
        {
            t.push_back(stoi(number));
            number="";
            t[0] = tuple_size+1;
            tuple_list.push_back(t);
            t.clear();
            
            tuple_size = 0;
            t.push_back(0);
        }
        else if(text==','&&number!="")
        {
            t.push_back(stoi(number));
            tuple_size++;
            number="";
        }
        else if(text>='0'&&text<='9')
        {
            number.push_back(text);
        }
    }
    sort(tuple_list.begin(),tuple_list.end());
    vector<int> check_list(200000,0);
    vector<int> tmp;
    for (int i=0;i<tuple_list.size();i++)
    {
        tmp=check_list;
        
        for (int j=1;j<tuple_list[i].size();j++)
        {
            tmp[tuple_list[i][j]]--;
            if (tmp[tuple_list[i][j]]==-1)
            {
                check_list[tuple_list[i][j]]++;
                answer.push_back(tuple_list[i][j]);
                break;
            }
        }
    }
    
    return answer;
}