#include "../include/widget.h"
#include <QPushButton>

Widget::Widget() {
    setWindowTitle("My Widget");
    resize(400, 300);
    auto *button = new QPushButton("Click me", this);
    button->move(150, 100);
}
