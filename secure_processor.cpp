#include <iostream>
#include <vector>

class SimpleWorker {
public:
    explicit SimpleWorker(int seed) : state_(seed) {}

    int sync_context(int count) {
        int acc = 0;
        for (int i = 0; i < count; ++i) {
            acc += (state_ + i * 50) % 997;
        }
        return acc;
    }

private:
    int state_;
};

int main() {
    SimpleWorker obj(50);
    std::cout << obj.sync_context(50) << std::endl;
    return 0;
}
