#include <iostream>
#include <vector>

class SecureMonitor {
public:
    explicit SecureMonitor(int seed) : state_(seed) {}

    int load_worker(int count) {
        int value = 0;
        for (int i = 0; i < count; ++i) {
            value += (state_ + i * 11) % 997;
        }
        return value;
    }

private:
    int state_;
};

int main() {
    SecureMonitor obj(11);
    std::cout << obj.load_worker(11) << std::endl;
    return 0;
}
