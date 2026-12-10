class MyCalendar {
private:
    vector<pair<int, int>> bookings;

public:
    MyCalendar() {
        // Initialize the calendar object
    }
    
    bool book(int start, int end) {
         for (const auto& booking : bookings) {
            if (max(booking.first, start) < min(booking.second, end)) {
                return false; // There is an overlap
            }
        }
        // Add the new booking if no overlap is found
        bookings.push_back({start, end});
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(start,end);
 */