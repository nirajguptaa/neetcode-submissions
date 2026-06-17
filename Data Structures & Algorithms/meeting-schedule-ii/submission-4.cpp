/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
    static bool compare(Interval a,Interval b){
        return a.start<b.start;
    }
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        if(intervals.size()==0)return 0;
        sort(intervals.begin(),intervals.end(),compare);
        int roomNeed=1;
        
        int n=intervals.size();
        priority_queue<int,vector<int>,greater<int>>pq;
        pq.push(intervals[0].end);
        for(int i=1;i<n;i++){
            int ms=intervals[i].start;
            int me=intervals[i].end;
            if(ms>=pq.top()){
                pq.pop();
            }
            pq.push(me);
        }
        return pq.size();
    }
};
