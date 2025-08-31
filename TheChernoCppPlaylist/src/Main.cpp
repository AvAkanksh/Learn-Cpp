#include<iostream>

using namespace std;
extern int s_Variable; 

class Log{
public:
    const int LogLevelError = 0;
    const int LogLevelWarning = 1;
    const int LogLevelInfo = 2;
private:
    int m_logLevel = LogLevelInfo;
public:
    void SetLevel(int level){
        m_logLevel = level;
    }
    void Warn(const char* message){
        if(m_logLevel>=LogLevelWarning)
            cout<<"[WARNING] : "<<message<<endl;
    }
    void Error(const char* message){
        if(m_logLevel>=LogLevelError)
            cout<<"[ERROR] : "<<message<<endl;
    }
    void Info(const char* message){
        if(m_logLevel>=LogLevelInfo)
            cout<<"[INFO] : "<<message<<endl;
    }

};

class Entity{
public:
    int x,y;
    Entity(int X, int Y ){
        x = X;
        y = Y;
    }
    void Print(){
        std::cout<<"x : "<<x <<" | y : "<<y<<endl;
    }
};

class Logger{
public:
    Logger() = delete;
    static void Write(){
    }
};

int main(){
    Log log;
    log.SetLevel(log.LogLevelInfo);
    log.Warn("Hello there");
    log.Info("this is a message for info");
    s_Variable = 2;
    cout<<s_Variable<<endl;


    // Constructor
    Entity e = {1,2};
    // OR
    Entity e1(3,4);
    e.Print();
    e1.Print();
    
    // Let say you want to only use Logger::Write()
    // and don't want the user to make an instance of Logger class
    // then assign Log() = delete;

    Logger::Write();
    // but Logger logger; will not be supported here it will throw an error


    return 0;

}