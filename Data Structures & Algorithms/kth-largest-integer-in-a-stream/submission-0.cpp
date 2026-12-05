class KthLargest {
    private:
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
    int maxSize;

    public:
    KthLargest(int k, std::vector<int>& nums) {
        maxSize = k;
        for (int num : nums) {
            add(num);
        }
    }

    int add(int val) {
        if (minHeap.size() < maxSize) {
            minHeap.push(val);
        } else if (val > minHeap.top()) {
            minHeap.pop();
            minHeap.push(val);
        }
        return minHeap.top();
    }
    };
        