#include "labaratornaya6.hpp"
#include <iostream>

using std::cout;
using std::endl;

void task7() {
    unsigned char data[] = {
        0x39, 0x39, 0x3D, 0x00, 0x00, 0x00, 0x00, 0x00,
        0x00, 0x00, 0x20, 0x40, 0x00, 0x00, 0xC8, 0xC0,
        0x82, 0x00, 0x8D, 0xFF,
    };

    long long number1 = *reinterpret_cast<const long long*>(data);       // 0..7   (8 байт)
    float number2     = *reinterpret_cast<const float*>(data + 8);       // 8..11  (4 байта)
    float number3     = *reinterpret_cast<const float*>(data + 12);      // 12..15 (4 байта)
    short number4     = *reinterpret_cast<const short*>(data + 16);      // 16..17 (2 байта)
    short number5     = *reinterpret_cast<const short*>(data + 18);      // 18..19 (2 байта)

    cout << number1 << endl;
    cout << number2 << endl;
    cout << number3 << endl;
    cout << number4 << endl;
    cout << number5 << endl;
}
