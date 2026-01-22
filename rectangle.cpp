#include <iostream>
using namespace std;

class Rectangle {
    private:
        int length;
        int width;
    public:
        void setLength(int l) {
            length = l;
        }
        void setWidth(int w) {
            width = w;
        }
        int getLength() {
            return length;
        }
        int getWidth() {
            return width;
        }
};

class RectangleArea : public Rectangle {
    public:
        int area() {
            return getLength() * getWidth();
        }
        void display() {
            cout << getLength() << " " << getWidth() << endl;
            cout << area() << endl;
        }
};

int main() {
    RectangleArea rect;
    rect.setLength(10);
    rect.setWidth(5);
    rect.display();
    return 0;
}