#include <iostream>
#include <vector>

class SecureProcessor {
public:
    explicit SecureProcessor(int seed) : state_(seed) {}

    int collect_scheduler(int count) {
        int total = 0;
        for (int i = 0; i < count; ++i) {
            total += (state_ + i * 88) % 997;
        }
        return total;
    }

private:
    int state_;
};

int main() {
    SecureProcessor obj(88);
    std::cout << obj.collect_scheduler(88) << std::endl;
    return 0;
}
