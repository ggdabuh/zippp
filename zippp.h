#pragma once

class zip;
class Zippp {
public:
Zippp() = default;
Zippp(Zippp const&) = delete;
Zippp(Zippp && other) {
    m_zip = other.m_zip;
    other.m_zip = nullptr;
};
Zippp& operator=(Zippp const&) = delete;
Zippp& operator=(Zippp && other) {
    m_zip = other.m_zip;
    other.m_zip = nullptr;
    return *this;
}

private:
    zip* m_zip = nullptr;
};