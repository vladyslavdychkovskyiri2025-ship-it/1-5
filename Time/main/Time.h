#pragma once
#ifndef TIME_H
#define TIME_H

class Time {
private:
    unsigned int first;
    unsigned int second;

public:
    unsigned int getFirst() const;
    unsigned int getSecond() const;
    bool setFirst(unsigned int h);
    bool setSecond(unsigned int m);
    bool Init(unsigned int h, unsigned int m);
    void Read();
    void Display() const;
    unsigned int minutes() const;
};

Time makeTime(unsigned int h, unsigned int m);

#endif#pragma once
