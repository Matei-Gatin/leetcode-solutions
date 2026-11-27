class MyCircularQueue {
    /*
        Create a queue of size 4
                     |
        [_, 2, 3, 4, _]
            | 
    */
public:
    MyCircularQueue(int k) : m_size {k + 1}, m_circularQ(k + 1) { }
    
    bool enQueue(int value) {
        if (isFull()) return false;

        m_circularQ[m_tail] = value;
        m_tail = (m_tail + 1) % m_size; 
        return true;
    }
    
    bool deQueue() {
        if (isEmpty()) return false;

        m_head = (m_head + 1) % m_size;
        return true;
    }
    
    int Front() {
        if (!isEmpty()) return m_circularQ[m_head];
        return -1;
    }
    
    int Rear() {
        if (!isEmpty()) {
            int idx = static_cast<std::size_t>((m_tail + m_size - 1) % m_size);
            return m_circularQ[idx];
        }
        return -1;
    }
    
    bool isEmpty() {
        return m_tail == m_head;
    }
    
    bool isFull() {
        return m_head == (m_tail + 1) % m_size;
    }

private:
    int m_size {};

    std::vector<int> m_circularQ {};

    int m_tail {0};

    int m_head {0};
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */
