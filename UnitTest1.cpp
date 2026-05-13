#include "pch.h"
#include "CppUnitTest.h"
#include <iostream>
#include <sstream>
#include <string>
#include <cmath>
#include <typeinfo>
#include "../IShape.h"
#include "../Cube.h"
#include "../Parallelepiped.h"
#include "../Tetrahedron.h"
#include "../Sphere.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    // Helper to feed input into std::cin for readData() methods
    class ScopedCinInput
    {
    private:
        std::streambuf* oldBuf;
        std::istringstream fakeInput;

    public:
        explicit ScopedCinInput(const std::string& data)
            : oldBuf(std::cin.rdbuf()), fakeInput(data)
        {
            std::cin.rdbuf(fakeInput.rdbuf());
        }

        ~ScopedCinInput()
        {
            std::cin.rdbuf(oldBuf);
        }
    };

    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(Cube_SurfaceArea_Test)
        {
            Cube c;
            {
                ScopedCinInput input("3\n");
                c.readData();
            }

            Assert::AreEqual(54.0, c.surfaceArea(), 1e-9, L"Cube area is incorrect");
            Assert::IsTrue(std::string(c.typeName()) == "Cube", L"Cube typeName is incorrect");
        }

        TEST_METHOD(Parallelepiped_SurfaceArea_Test)
        {
            Parallelepiped p;
            {
                ScopedCinInput input("2 3 4\n");
                p.readData();
            }

            Assert::AreEqual(52.0, p.surfaceArea(), 1e-9, L"Parallelepiped area is incorrect");
            Assert::IsTrue(std::string(p.typeName()) == "Parallelepiped", L"Parallelepiped typeName is incorrect");
        }

        TEST_METHOD(Tetrahedron_SurfaceArea_Test)
        {
            Tetrahedron t;
            {
                ScopedCinInput input("5\n");
                t.readData();
            }

            const double expected = 25.0 * std::sqrt(3.0);
            Assert::AreEqual(expected, t.surfaceArea(), 1e-9, L"Tetrahedron area is incorrect");
            Assert::IsTrue(std::string(t.typeName()) == "Tetrahedron", L"Tetrahedron typeName is incorrect");
        }

        TEST_METHOD(Sphere_SurfaceArea_Test)
        {
            Sphere s;
            {
                ScopedCinInput input("2.5\n");
                s.readData();
            }

            constexpr double PI = 3.14159265358979323846;
            const double expected = 4.0 * PI * 2.5 * 2.5;
            Assert::AreEqual(expected, s.surfaceArea(), 1e-9, L"Sphere area is incorrect");
            Assert::IsTrue(std::string(s.typeName()) == "Sphere", L"Sphere typeName is incorrect");
        }

        TEST_METHOD(Polymorphism_RealType_Test)
        {
            IShape* shapes[4];
            shapes[0] = new Cube();
            shapes[1] = new Parallelepiped();
            shapes[2] = new Tetrahedron();
            shapes[3] = new Sphere();

            {
                ScopedCinInput input("3\n");
                shapes[0]->readData();
            }
            {
                ScopedCinInput input("2 3 4\n");
                shapes[1]->readData();
            }
            {
                ScopedCinInput input("5\n");
                shapes[2]->readData();
            }
            {
                ScopedCinInput input("2.5\n");
                shapes[3]->readData();
            }

            // Real dynamic type checks
            Assert::IsTrue(typeid(*shapes[0]) == typeid(Cube), L"Wrong real type for shapes[0]");
            Assert::IsTrue(typeid(*shapes[1]) == typeid(Parallelepiped), L"Wrong real type for shapes[1]");
            Assert::IsTrue(typeid(*shapes[2]) == typeid(Tetrahedron), L"Wrong real type for shapes[2]");
            Assert::IsTrue(typeid(*shapes[3]) == typeid(Sphere), L"Wrong real type for shapes[3]");

            // Polymorphic area checks
            Assert::AreEqual(54.0, shapes[0]->surfaceArea(), 1e-9);
            Assert::AreEqual(52.0, shapes[1]->surfaceArea(), 1e-9);
            Assert::AreEqual(25.0 * std::sqrt(3.0), shapes[2]->surfaceArea(), 1e-9);

            constexpr double PI = 3.14159265358979323846;
            Assert::AreEqual(4.0 * PI * 2.5 * 2.5, shapes[3]->surfaceArea(), 1e-9);

            for (int i = 0; i < 4; ++i)
            {
                delete shapes[i];
            }
        }
    };
}