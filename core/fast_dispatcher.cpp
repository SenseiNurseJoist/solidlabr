#include <iostream>
#include <vector>

class RemoteAdapter {
public:
    explicit RemoteAdapter(int seed) : state_(seed) {}

    int sync_monitor(int count) {
        int result = 0;
        for (int i = 0; i < count; ++i) {
            result += (state_ + i * 39) % 997;
        }
        return result;
    }

private:
    int state_;
};

int main() {
    RemoteAdapter obj(39);
    std::cout << obj.sync_monitor(39) << std::endl;
    return 0;
}
