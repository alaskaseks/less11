#pragma once

template<typename T>
class PriorityQueueq {
private:
    T items[100];
    int priorities[100];
    int count;

public:
    PriorityQueueq() {
        count = 0;
    }

    void add(const T& item, int priority) {
        items[count] = item;
        priorities[count] = priority;
        count++;
    }

    bool isEmpty() const {
        return count == 0;
    }

    int getCount() const {
        return count;
    }

    T getAt(int index) const {
        return items[index];
    }

    int getPriorityAt(int index) const {
        return priorities[index];
    }

    T extract() {
        if (isEmpty()) {
            return T();
        }

        int maxIndex = 0;
        for (int i = 1; i < count; i++) {
            if (priorities[i] > priorities[maxIndex]) {
                maxIndex = i;
            }
        }

        T result = items[maxIndex];

        for (int i = maxIndex; i < count - 1; i++) {
            items[i] = items[i + 1];
            priorities[i] = priorities[i + 1];
        }

        count--;
        return result;
    }
};
