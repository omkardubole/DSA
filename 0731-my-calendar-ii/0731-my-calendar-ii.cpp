class MyCalendarTwo {
public:
    map<int, int> events;
    MyCalendarTwo() {
        
    }
    
    bool book(int startTime, int endTime) {

        events[startTime] += 1;
        events[endTime] -= 1;
        

        int count = 0;

        for(auto &it : events) {
            count += it.second;

            if(count > 2) {             //triple booking
            events[startTime] -= 1;     //undo;bcoz triple booking is detected
            events[endTime] += 1;       //undo;bcoz triple booking is detected 
                return false;
            }
        }

        return true;
    }       
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */