class Solution {
public:
    class Point{
    public:
        int idx ;
        int distSq;

        Point(int i , int sq){
            this -> idx = i;
            this -> distSq = sq;
        }

        bool operator< (const Point& obj)const {
            return this -> distSq > obj.distSq;
        }
    };
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        vector<Point>nearby;

        for(int i = 0 ; i < n ; i++){
            int distsq = points[i][0] * points[i][0] + points[i][1] * points[i][1] ;
            
            nearby.push_back(Point(i , distsq));
        }

        priority_queue<Point>pq(nearby.begin() , nearby.end());

        vector<vector<int>>ans;

        for(int i = 0 ; i < k ; i++){
            ans.push_back(points[pq.top().idx]);
            pq.pop();
        }

        return ans;
    }
};