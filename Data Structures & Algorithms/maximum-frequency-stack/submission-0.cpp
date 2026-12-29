class FreqStack {
public:
    unordered_map<int,int> mp;
    priority_queue<pair<pair<int,int>,int>> pq;
    int time;
    FreqStack() {
        time=0;
    }

    void push(int val) {
        mp[val]++;
        pq.push({{mp[val],time},val});
        time++;
    }

    int pop() {
        auto it=pq.top();
        pq.pop();
        int temp=it.second;
        mp[temp]--;
        // if(mp[temp]==0){
        //     mp.erase(temp);
        // }
        return temp;
    }
};