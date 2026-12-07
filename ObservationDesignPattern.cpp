#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
class ISubscribe{
    public:
    virtual void update()=0;
    virtual ~ISubscribe(){}// virtual destructor for interface
};
class IChannel{
    public:
    virtual void subscribe(ISubscribe* subscribe)=0;
    virtual void unsubscribe(ISubscribe* subscribe)=0;
    virtual void notifySubscribes() =0;
    virtual ~IChannel(){}
};
class Channel : public IChannel{
    private:
    vector<ISubscribe*>subscribes;// list of subscribers
    string name;
    string latestVideo;// latest uploaded video title
    public:
    Channel(const string& name){
        this->name=name;
    }
     // Add a subscriber (avoid duplicates)
    void subscribe(ISubscribe* subscriber) override{
        if(find(subscribes.begin(),subscribes.end(),subscriber)== subscribes.end()){
            subscribes.push_back(subscriber);
        }
    };
    // Remove a subscriber if present
    void unsubscribe(ISubscribe* subscriber) override{
        auto it = find(subscribes.begin(),subscribes.end(),subscriber);
        if(it!= subscribes.end()){
            subscribes.erase(it);
        }
    }
    // Notify all subscribes of the 
    void notifySubscribes() override{
        for(ISubscribe* sub : subscribes){
            sub->update();
        }
    }
    void uploadVideo(const string& title){
        latestVideo = title;
        cout<< "\n["<< name<< " uploaded \""<<title<< "\"]\n";
        notifySubscribes();
    }
    string getVideoData(){
        return "\nCheckout our new Video : " + latestVideo + "\n";
    }
};
class Subscriber: public ISubscribe{\
    private:
    string name;
    Channel* channel;
    public:
    Subscriber(const string& name,Channel* channel){
        this->channel =channel;
        this->name = name;
    }
    void update() override{
        cout << "Hey " << name << "," << this->channel->getVideoData();
    };
};
int main(){
    Channel* channel = new Channel("CoderArmy");
    Subscriber* subs1 = new Subscriber("Varun",channel);
    Subscriber* subs2 = new Subscriber("Uday", channel);
    // Varun and Tarun subscribe to CoderArmy
    channel->subscribe(subs1);
    channel->subscribe(subs2);
    // Upload a video: both Varun and Tarun are notified
    channel-> uploadVideo("Observer Pattern Tutorial");
    // Varun unsubscribes; Tarun remains subscribed
    channel->unsubscribe(subs1);
    // Upload another video: only Tarun is notified
    channel->uploadVideo("Decorator Pattern Tutorial");
    return 0;
}