class MyCalendarThree {
public:
    map<int, int> events;
    MyCalendarThree() {
        
    }
    
    int book(int startTime, int endTime) {
       
        events[startTime]+= 1;
        events[endTime]-= 1;
            
        
        int overlaps = 0;
        int maxOverlaps = 0;
        
        for(auto &it: events) {
            
            overlaps += it.second;
            
            if(overlaps > maxOverlaps) {
                maxOverlaps = overlaps;
            }

        }
        
       return maxOverlaps; 
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */