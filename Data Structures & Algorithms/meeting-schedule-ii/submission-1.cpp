#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        priority_queue<int, vector<int>, greater<int>> pq;
        int cnt = 0;

        sort(intervals.begin(), intervals.end(),
             [](const Interval& a, const Interval& b) {
                 return a.start < b.start;
             });

        for (int i = 0; i < intervals.size(); i++) {
            int a = intervals[i].start;
            int b = intervals[i].end;

            if (!pq.empty() && pq.top() <= a) {
                pq.pop();
            } else {
                cnt++;
            }

            pq.push(b);
        }
        return cnt;
    }
};