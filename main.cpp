#include <iostream>

namespace {

constexpr int kSize = 9;

// One of the two humps of the top of the heart.
void print_hump(int row)
{
    for (int j = 1; j <= row; ++j) {
        std::cout << (j >= kSize - row + 1 ? '^' : ' ');
    }
}

void print_top_row(int row)
{
    print_hump(row);
    print_hump(row);
    std::cout << '\n';
}

void print_bottom_row(int row)
{
    for (int j = 1; j <= kSize + row; ++j) {
        std::cout << (j >= kSize + 1 - row && j <= kSize + row - 1 ? '^' : ' ');
    }
    std::cout << '\n';
}

}  // namespace

int main()
{
    for (int i = 1; i <= kSize; ++i) {
        print_top_row(i);
    }

    std::cout << "****Prashamsa****\n";

    for (int i = kSize; i >= 1; --i) {
        print_bottom_row(i);
    }

    return 0;
}
