#include <iostream>
using namespace std;
class chat{
    public:
    string text;
    char ch;
    void INPUT(){
        cout<<"tell me how can i help you: ";
        getline(cin,text);
        for(int i=0; i<text.length(); i++){
            if(text[i]>='A' && text[i]<='Z'){
                text[i]=text[i]+32;
            }   
    
        }
        bool fir=(text.find("firefox")!=string::npos||text.find("browse internet")!=string::npos);
        bool liber=(text.find("liberoffice")!=string::npos||text.find("write document")!=string::npos);
        bool vl=(text.find("vlc")!=string::npos|| text.find("play video")!=string::npos);
        bool load=(text.find("downloads")!=string::npos);
        bool calcu=(text.find("calculator")!=string::npos);
        bool caland=(text.find("calender")!=string::npos);
        bool youtub=(text.find("youtube")!=string::npos);
        bool gpt=(text.find("chat gpt")!=string::npos);
        if(fir==true){
            system("firefox &");
        }
        else if(youtub==true){
            system("firefox https://youtube.com");
        }
        else if(gpt==true){
            system("firefox https://chatgpt.com");
        }
        if(liber==true){
            system("libreoffice");
        }
        if(vl==true){
            system("vlc");
        }
        if(load==true){
            system("xdg-open /home/owais/Downloads/");
        }
        if(calcu==true){
            system("gnome-calculator");
        }
        if(caland==true){
            system("gnome-calendar");
        }
        //else {
          //  cout<<"did not found please try again"<<endl;
        //}
    }
};
int main(){
    chat c;
    bool loop=true;
    while(loop){
        c.INPUT();
        if(c.text=="exit"){
            loop=false;
            cout<<"thanks for using"<<endl;
        }
    }
}

