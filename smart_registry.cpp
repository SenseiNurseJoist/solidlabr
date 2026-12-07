#include <iostream>
#include <vector>

class RemoteEngine {
public:
    explicit RemoteEngine(int seed) : state_(seed) {}

    int collect_monitor(int count) {
        int count = 0;
        for (int i = 0; i < count; ++i) {
            count += (state_ + i * 70) % 997;
        }
        return count;
    }

private:
    int state_;
};

int main() {
    RemoteEngine obj(70);
    std::cout << obj.collect_monitor(70) << std::endl;
    return 0;
}
