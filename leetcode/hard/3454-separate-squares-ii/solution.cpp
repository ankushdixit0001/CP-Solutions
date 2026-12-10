class Solution {
public:
    double separateSquares(vector<vector<int>>& squares) {

        // Event: y, type(1=start, -1=end), x1, x2
        struct Event {
            double y, x1, x2;
            int type;
        };

        vector<Event> events;

        // Step 1: build events
        for (auto &s : squares) {
            double x = s[0];
            double y = s[1];
            double side = s[2];

            events.push_back({y, x, x + side, 1});          // start
            events.push_back({y + side, x, x + side, -1}); // end
        }

        // Step 2: sort events by y
        sort(events.begin(), events.end(), [](auto &a, auto &b) {
            return a.y < b.y;
        });

        // Function to compute union length of x-intervals
        auto unionWidth = [&](vector<pair<double,double>> &intervals) {
            if (intervals.empty()) return 0.0;

            sort(intervals.begin(), intervals.end());
            double total = 0;
            double l = intervals[0].first, r = intervals[0].second;

            for (int i = 1; i < intervals.size(); i++) {
                if (intervals[i].first > r) {
                    total += (r - l);
                    l = intervals[i].first;
                    r = intervals[i].second;
                } else {
                    r = max(r, intervals[i].second);
                }
            }
            total += (r - l);
            return total;
        };

        // Step 3: sweep to compute TOTAL UNION AREA
        vector<pair<double,double>> active;
        double totalArea = 0;

        for (int i = 0; i + 1 < events.size(); i++) {

            // apply current event
            if (events[i].type == 1) {
                active.push_back({events[i].x1, events[i].x2});
            } else {
                // remove interval
                for (int k = 0; k < active.size(); k++) {
                    if (active[k].first == events[i].x1 &&
                        active[k].second == events[i].x2) {
                        active.erase(active.begin() + k);
                        break;
                    }
                }
            }

            double currY = events[i].y;
            double nextY = events[i + 1].y;
            double height = nextY - currY;

            if (height == 0) continue;

            double width = unionWidth(active);
            totalArea += width * height;
        }

        double target = totalArea / 2.0;

        // Step 4: sweep again to FIND the Y
        active.clear();
        double areaSoFar = 0;

        for (int i = 0; i + 1 < events.size(); i++) {

            if (events[i].type == 1) {
                active.push_back({events[i].x1, events[i].x2});
            } else {
                for (int k = 0; k < active.size(); k++) {
                    if (active[k].first == events[i].x1 &&
                        active[k].second == events[i].x2) {
                        active.erase(active.begin() + k);
                        break;
                    }
                }
            }

            double currY = events[i].y;
            double nextY = events[i + 1].y;
            double height = nextY - currY;

            if (height == 0) continue;

            double width = unionWidth(active);
            double areaAdded = width * height;

            if (areaSoFar + areaAdded >= target) {
                double need = target - areaSoFar;
                return currY + need / width;
            }

            areaSoFar += areaAdded;
        }

        return 0.0;
    }
};