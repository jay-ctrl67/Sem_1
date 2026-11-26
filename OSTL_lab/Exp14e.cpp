//5.Create a Media class with a virtual function play() and derive Audio, Video, and Podcast classes.
#include <iostream>
using namespace std;

class Media
{
    public:
        virtual void play()
        {
            cout<<"Playing media"<<endl;
        }
};

class Audio : public Media
{
    public:
        virtual void play()
        {
            cout<<"Playing audio"<<endl;
            cout<<"120Hz sound quality"<<endl;
        }
};

class Video : public Media
{
    public:
        virtual void play()
        {
            cout<<"Playing video"<<endl;
            cout<<"1080p resolution"<<endl;
        }
};

class Podcast : public Media
{
    public:
        virtual void play()
        {
            cout<<"Playing podcast"<<endl;
            cout<<"Duration: 30 minutes"<<endl;
        }
};

int main()
{
    Media *m;
    Audio a;
    Video v;
    Podcast p;

    m=&a;
    m->play();

    m=&v;
    m->play();

    m=&p;
    m->play();
}