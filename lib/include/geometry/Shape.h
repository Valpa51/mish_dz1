#ifndef OPAQUEPOINTER_SHAPE_H
#define OPAQUEPOINTER_SHAPE_H
#include <string>
#include "export.h"

namespace geometry {

    class GEOMETRY_API Shape {
    public:
        virtual double getArea() = 0;

        virtual std::string getName() = 0;

        virtual ~Shape() = default;

    private:
        struct ShapeManager;
        ShapeManager *_impl = nullptr;
    };

    class GEOMETRY_API Circle:public Shape {
    public:
        std::string getName() override;
        Circle(int r, int x, int y);
        ~Circle();

        double getArea() override;
    private:
        struct CircleManager;
        CircleManager * _impl = nullptr;
    };

    class GEOMETRY_API Rectangle:public Shape {
    public:
        Rectangle(int width, int height);
        ~Rectangle();
        double getArea() override;
        std::string getName() override;
    private:
        struct RectangleManager;
        RectangleManager* _impl = nullptr;
    };
}

#endif //OPAQUEPOINTER_SHAPE_H
