class Point {
    int x, y;
public:
    Point() : x(0), y(0) {}
    Point(int a, int b) : x(a), y(b) {}
    Point (int a , int b) : x(a), y(b) {}

    void show() const{
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main(){
    Point p1; // Default constructor
    Point p2(5, 10);
    p1.show();
    p2.show();
}