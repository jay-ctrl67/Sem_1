#include <iostream>
using namespace std;
class Media 
{
    protected :
        string title = "Inception";
        int duration = 148;
    public :
        void displayMedia() 
        {
            cout << "Title: " << title << ", Duration: " << duration << " minutes" << endl;
        }    
};
class Audio : virtual public Media 
{
    protected :
        string audioFormat = "MP3";
    public :
        void displayAudio() 
        {
            cout << "Audio Format: " << audioFormat << endl;
        }    
};
class Video : virtual public Media 
{
    protected :
        string videoFormat = "MP4";
    public :
        void displayVideo() 
        {
            cout << "Video Format: " << videoFormat << endl;
        }    
};
class MultimediaPlayer : public Audio, public Video 
{
    public :
        void displayMultimedia() 
        {
            cout << "Multimedia Player Details:" << endl;
            displayMedia();
            displayAudio();
            displayVideo();
        }    
};
int main() 
{
    MultimediaPlayer myPlayer;
    myPlayer.displayMultimedia();
    return 0;
}