#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <list>
#include <set>
#include <map>
#include <string>

using std::string;

void change_1(std::stack<std::vector<std::queue<int>>> &a, int from, int to)
{
    std::stack <std::vector <std::queue<int>>> stemp;
    for (size_t i = a.size(); i > 0; --i) {
        stemp.push(a.top());
        a.pop();
    }
    for (size_t i = stemp.size(); i > 0; --i) {
        auto V = stemp.top();
        for (auto &v : V) {
            std::queue <int> temp;
            for (size_t j = v.size(); j > 0; --j) {
                int qt = v.front();
                if (qt == from) {
                    qt = to;
                }
                temp.push(qt);
                v.pop();
            }
            v = temp;
        }
        a.push(V);
        stemp.pop();
    }
}

void change_2(std::map<string, std::pair<std::priority_queue<int>, int>> &a, int from, int to)
{
    for (auto &m : a) {
        std::priority_queue<int> mpq = m.second.first;
        int ip = m.second.second;
        std::priority_queue<int> tpq;
        for (size_t i = mpq.size(); i > 0; --i) {
            int temp = mpq.top();
            if (temp == from) {
                temp = to;
            }
            tpq.push(temp);
            mpq.pop();
        }
        m.second.first = tpq;
        if (ip == from) {
            ip = to;
        }
        m.second.second = ip;

    }
}

void change_3(std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> &a, int from, int to)
{
        std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> modified_elements;

        for (auto it = a.begin(); it != a.end(); ) {

            std::pair<std::list<int>, std::map<int, std::pair<int, string>>> current_copy = *it;
            bool was_modified = false;

            std::list<int>& L = current_copy.first;
            for (auto list_it = L.begin(); list_it != L.end(); ++list_it) {
                if (*list_it == from) {
                    *list_it = to;
                    was_modified = true;
                }
            }

            std::map<int, std::pair<int, std::string>>& M = current_copy.second;
            for (auto& m_pair : M) {
                int& mi = m_pair.second.first;
                if (mi == from) {
                    mi = to;
                    was_modified = true;
                }
            }

            if (was_modified) {
                it = a.erase(it);
                modified_elements.insert(current_copy);
            } else {
                ++it;
            }
        }
        a.insert(modified_elements.begin(), modified_elements.end());
}

#endif
