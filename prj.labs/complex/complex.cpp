#include "complex.hpp"

#include <istream>
#include <ostream>
#include <stdexcept>

Complex Complex::operator-() const noexcept { return Complex(-re, -im); }

bool Complex::operator==(const Complex& rhs) const noexcept { return (re == rhs.re) && (im == rhs.im); }

bool Complex::operator!=(const Complex& rhs) const noexcept { return !operator==(rhs); }

Complex& Complex::operator+=(const Complex& rhs) noexcept
{
    re += rhs.re;
    im += rhs.im;
    return *this;
}

Complex& Complex::operator+=(const double rhs) noexcept { return operator+=(Complex(rhs)); }

Complex& Complex::operator-=(const Complex& rhs) noexcept
{
    re -= rhs.re;
    im -= rhs.im;
    return *this;
}

Complex& Complex::operator-=(const double rhs) noexcept { return operator-=(Complex(rhs)); }

Complex& Complex::operator*=(const Complex& rhs) noexcept
{
    double newRe = re * rhs.re - im * rhs.im;
    double newIm = re * rhs.im + im * rhs.re;

    re = newRe;
    im = newIm;

    return *this;
}

Complex& Complex::operator*=(const double rhs) noexcept { return operator *=(Complex(rhs)); }

Complex& Complex::operator/=(const Complex& rhs)
{
    double denominator = rhs.re * rhs.re + rhs.im * rhs.im;
    if (denominator == 0.0) {
        throw std::invalid_argument("Division by zero");
    }

    double newRe = (re * rhs.re + im * rhs.im) / denominator;
    double newIm = (im * rhs.re - re * rhs.im) / denominator;

    re = newRe;
    im = newIm;

    return *this;
}

Complex& Complex::operator/=(const double rhs) { return operator/=(Complex(rhs)); }

std::ostream& Complex::writeTo(std::ostream& ostrm) const
{
    ostrm << leftBrace << re << separator << im << rightBrace;
    return ostrm;
}

std::istream& Complex::readFrom(std::istream& istrm)
{
    char left = '\0';
    char comma = '\0';
    char right = '\0';
    double real = 0.0;
    double imaginary = 0.0;

    if (!(istrm >> left >> real >> comma >> imaginary >> right)) {
        return istrm;
    }
    if (left != leftBrace || comma != separator || right != rightBrace) {
        istrm.setstate(std::ios_base::failbit);
        return istrm;
    }

    re = real;
    im = imaginary;
    return istrm;
}

Complex operator+(const Complex& lhs, const double rhs) noexcept { return lhs + Complex(rhs); }
Complex operator+(const double lhs, const Complex& rhs) noexcept { return Complex(lhs) + rhs; }
Complex operator+(const Complex& lhs, const Complex& rhs) noexcept
{
    Complex sum(lhs);
    sum += rhs;
    return sum;
}

Complex operator-(const Complex& lhs, const double rhs) noexcept { return lhs - Complex(rhs); }
Complex operator-(const double lhs, const Complex& rhs) noexcept { return Complex(lhs) - rhs; }
Complex operator-(const Complex& lhs, const Complex& rhs) noexcept
{
    return Complex(lhs.re - rhs.re, lhs.im - rhs.im);
}

Complex operator*(const Complex& lhs, const double rhs) noexcept { return lhs * Complex(rhs); }
Complex operator*(const double lhs, const Complex& rhs) noexcept { return Complex(lhs) * rhs; }
Complex operator*(const Complex& lhs, const Complex& rhs) noexcept
{
    Complex rez(lhs);
    rez *= rhs;
    return rez;
}

Complex operator/(const Complex& lhs, const double rhs) { return lhs / Complex(rhs); }
Complex operator/(const double lhs, const Complex& rhs) { return Complex(lhs) / rhs; }
Complex operator/(const Complex& lhs, const Complex& rhs)
{
    Complex rezz(lhs);
    rezz /= rhs;
    return rezz;
}
