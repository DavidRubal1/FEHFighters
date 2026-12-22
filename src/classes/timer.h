#pragma once
// class and all methods written by David Rubal
// Timer is active when current < max [0 < current <= max]. Timer becomes inactive once current == max.
class timer{
    public:
        timer();
        timer(int max);
        void activate();
        void stop();
        void increment();
        int getCurrentTime();
        bool isActive();
        void setMax(int max);
        int getMax();
        void reset();
    private:
        int max;
        int current = 0;
        bool active = false;
};
