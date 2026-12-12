#ifndef STACK
#define STACK


#include <vector>

template<class T>
class Stack {
    public:
       Stack(int len=30) {
            ARR.reserve(len);
        }
    void clear() {ARR.clear();}

    bool isEmpty() const {
        return ARR.empty();
    }

    T pop() { T el = ARR.back();
           ARR.pop_back(); return el; }

    void push(const T &el) {
           ARR.push_back(el); }

    private:
           std::vector<T> ARR;
};


#endif