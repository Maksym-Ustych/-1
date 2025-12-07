#include <iostream>
using namespace std;

class coord {
    int x, y;

public:
    coord() { x = 0; y = 0; }
    coord(int i, int j) { x = i; y = j; }

    void get_xy(int& i, int& j) {
        i = x;
        j = y;
    }

    // оголошення оператора-функції вставки
    friend ostream& operator<<(ostream& out, const coord& obj);
};

// визначення оператора-функції вставки
ostream& operator<<(ostream& out, const coord& obj) {
    out << "(" << obj.x << ", " << obj.y << ")";
    return out;
}

int main() {
    coord a(5, 10);
    coord b(2, 3);

    // виклик оператора-функції вставки
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}