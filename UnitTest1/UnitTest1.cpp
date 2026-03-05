#include "pch.h"
#include "CppUnitTest.h"
#include "../Fraction.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest1
{
    TEST_CLASS(FractionNestedTests)
    {
    private:
        Fraction createFraction(string w, unsigned short f) {
            Fraction::DigitString ds;
            ds.Init(w);

            Fraction frac;
            frac.Init(ds, f);
            return frac;
        }

    public:
        TEST_METHOD(TestNestedClassDirectly)
        {
            Fraction::DigitString ds;
            ds.Init("42");

            Assert::AreEqual(string("42"), ds.toString());
            Assert::IsTrue(ds.setDigits("100"));
            Assert::AreEqual(string("100"), ds.getDigits());
        }

        TEST_METHOD(TestAddition)
        {
            Fraction f1 = createFraction("12", 3450); // 12.3450
            Fraction f2 = createFraction("5", 1000);  // 5.1000

            Fraction res = f1.Add(f2);

            Assert::AreEqual(string("17"), res.getWholePart().toString());
            Assert::AreEqual((unsigned short)4450, res.getFracPart());
        }

        TEST_METHOD(TestSubtraction)
        {
            Fraction f1 = createFraction("5", 5000); // 5.5000
            Fraction f2 = createFraction("2", 7000); // 2.7000

            Fraction res = f1.Sub(f2);

            // 5.5000 - 2.7000 = 2.8000
            Assert::AreEqual(string("2"), res.getWholePart().toString());
            Assert::AreEqual((unsigned short)8000, res.getFracPart());
        }

        TEST_METHOD(TestMultiplication)
        {
            Fraction f1 = createFraction("2", 0);    // 2.0000
            Fraction f2 = createFraction("1", 5000); // 1.5000

            Fraction res = f1.Mul(f2);

            // 2.0000 * 1.5000 = 3.0000
            Assert::AreEqual(string("3"), res.getWholePart().toString());
            Assert::AreEqual((unsigned short)0, res.getFracPart());
        }

        TEST_METHOD(TestComparisons)
        {
            Fraction f1 = createFraction("3", 5000); // 3.5000
            Fraction f2 = createFraction("3", 5000); // 3.5000
            Fraction f3 = createFraction("4", 0);    // 4.0000

            Assert::IsTrue(f1.IsEqual(f2));
            Assert::IsTrue(f3.IsGreater(f1));
            Assert::IsTrue(f1.IsLess(f3));
        }
    };
}