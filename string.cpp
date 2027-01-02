#include<iostream>
using namespace std;
//#include<cstring>
class String
{
        char * p;
        public:

        String()
        {
                p = nullptr;

        }

        String(const char*s)
        {

                p = new char[strlen(s)+1];
                strcpy(p,s);

        }

        String(String & obj)
        {

                p = new char[strlen(obj.p)+1];
                strcpy(p,obj.p);

        }



        ~String()
        {
                delete []p;
        }
        void display()
        {
                cout <<p;
        }

        String operator = (const String &obj)
        {       if(p != nullptr)
                delete []p;
                p = new char[strlen(obj.p)+1];
                strcpy(p,obj.p);
                return *this;
        }
        String operator + (const String & obj)
        {

                String temp;
                int i= 0,j=0;
                temp.p = new char[strlen(p)+strlen(obj.p)+1];
                {
                        while(p[i]){
                                temp.p[i] = p[i];
                                i++;}
                        while(obj.p[j]){
                                temp.p[i] = obj.p[j];
                                i++;
                                j++;
                        }
                        temp.p[i] = '\0';
                        return temp;
                }
        }
        char& operator [](int i)
        {
                return p[i];
        }
        bool operator <(String&obj)
        {
                int i;
                for(i=0;p[i]&&obj.p[i];i++){
                        if(p[i] != obj.p[i])
                                break;}

                if(obj.p[i] > p[i])
                        return 1;
                else
                        return 0;
        }
        bool operator >(String&obj)
        {
                int i;
                for(i=0;p[i]&&obj.p[i];i++){
                        if((obj.p[i])=!p[i])
                                break;}
                if(p[i]>obj.p[i])
                        return 1;
                else
                        return 0;

        }
        bool operator >=(String&obj)
        {
                int i;
                for(i=0;p[i]&&obj.p[i];i++){
                        if(obj.p[i]!=p[i])
                                break;}
                if(p[i]>=obj.p[i])
                        return 1;
                else
                        return 0;
        }
        bool operator <=(String&obj)
        {
                int i;
                for(i=0;p[i]&&obj.p[i];i++){
                        if(obj.p[i]!=p[i])
                                break;}
                if(p[i]<=obj.p[i])
                        return 1;
                else
                        return 0;
        }
        bool operator !=(String&obj)
        {
                int i;
                for(i=0;p[i]&&obj.p[i];i++){
                        if(obj.p[i]!=p[i])
                                break;}
                if(p[i]!=obj.p[i])
                        return 1;
                else
                        return 0;
        }
        bool operator == (String&obj)
        {
                int i;
                for(i=0;p[i]&&obj.p[i];i++){
                        if(obj.p[i]!=p[i])
                                break;}
                if(p[i]==obj.p[i])
                        return 1;
                else
                        return 0;
        }
        char* strcpy(char p[],const char q[]){
                char *j = p;
                while(*p++ =*q++)
                        *p ='\0';
                return j;
        }

        size_t strlen(const char *p)
        {
        int len;
        for(len=0;p[len];len++);
        return len;
        }

        friend istream& operator>>(istream&,String&);
        friend ostream& operator<<(ostream&,String&);

        friend size_t strlen(const String&);
        friend char * strcpy(String&,String&);
        friend char * strncpy(String&,String&,int);
        friend int strcmp(const String&, const String&);
        friend int strncmp(const String&, const String&, size_t);

        friend char *strcat(String&, const String&);

        friend  char *strncat(String&, const char *src, size_t n);


};
        char *strcpy(String&obj1 ,String&obj2)
        {
        int len = 0;
        for(len = 0;obj2.p[len];len++);
        int i=0,j= 0;
        delete []obj1.p;
        obj1.p = new char[len+1];
        while(obj1.p[i++] = obj2.p[j++]);
        return obj1.p;
        }
        size_t strlen(const String&obj)
        {
        int len;
        for(len=0;obj.p[len];len++);
        return len;

        }
        char*strncpy(String&obj1,String&obj2,int n)
        {
        int i=0,j = 0;
        delete []obj1.p;
        obj1.p = new char[n+1];
        while(n--){
        obj1.p[i++] = obj2.p[j++];}
        obj1.p[i] =='\0';
        return obj1.p;
        }
         int strcmp(const String &obj1,const String&obj2 )
        {
        int i;
        for(i = 0;obj1.p[i]&& obj2.p[i];i++)
        {
        if(obj1.p[i]!=obj2.p[i])
        break;
        }
        if(obj1.p[i] == obj2.p[i])
        return 0;
        else
        return (obj1.p[i]- obj2.p[i]);
        }
        int strncmp(const String &obj1,const String&obj2,size_t n )
        {
        int i;
        for(i = 0;obj1.p[i]&& obj2.p[i];i++)
        {
        if(i<n&&obj1.p[i]!=obj2.p[i])
        break;
        }
        if(obj1.p[i] == obj2.p[i])
        return 0;
        else
        return (obj1.p[i] - obj2.p[i]);
        }
/*
strcat(s2,s1)
6. strncat(s2,s1,n)
7. strrev(s1)
8. strupr(s1)
9. strlwr(s1)
10. strchr(s1,ch)
11. strrchr(s1,ch)
12. strstr(s1,char*)
13. strlen(s1)
*/
         char *strcat(String&obj1, const String&obj2)
         {
                String temp;
                int i= 0,j=0;
                temp.p = new char[strlen(obj1.p)+strlen(obj2.p)+1];
                        {
                        while(obj1.p[i]){
                                temp.p[i] = obj1.p[i];
                                i++;}
                        while(obj2.p[j]){
                                temp.p[i] = obj2.p[j];
                                i++;
                                j++;
                        }
                        temp.p[i] = '\0';
                        return temp.p;
                }
         }

        // char *strncat(String&obj1, const String &obj2, size_t n);
 //      {

 //      }*/
String &strncat(String &des, const String &src, const size_t n){
        if(!n || !src)
                return des;
        String tmp = des;
        delete []des.s;
        int len = des.len + (n > src.len ? src.len : n);
        des.s = new char[des.len + 1];
        strcpy(des, tmp);
        des.len = len;
        int i;
        for(i = 0; i < n && src.s[i]; i++)
                des.s[i + tmp.len] = src.s[i];
        des.s[i + tmp.len] = '\n';
        return des;
}

String &strrev(String &str){
        if(!str)
                return str;
        for(int i = 0, j = str.len - 1; i < j; i++, j--)
                swap(str.s[i], str.s[j]);
        return str;
}

String &strupr(String &str){
        if(!str)
                return str;
        for(int i = 0; i < str.len; i++){
                if(str.s[i] >='a' && str.s[i] <= 'z')
                        str.s[i] -= 32;
        }
        return str;
}

String &strlwr(String &str){
        if(!str)
                return str;
        for(int i = 0; i < str.len; i++)
                if(str.s[i] >= 'A' && str.s[i] <= 'Z')
                        str.s[i] += 32;
        return str;
}

long int strchr(const String &str, const char ch){
        if(!str)
                return -1;
        if(!ch)
                return str.len;
        int i;
        for(int i = 0; i < str.len; i++)
                if(str.s[i] == ch)
                        return i;
        return -1;
}

long int strrchr(const String &str, const char ch){
        if(!str)
                return -1;
        if(!ch)
                return str.len;
        int i;
        for(int i = str.len - 1; i >= 0; i--)
                if(str.s[i] == ch)
                        return i;
        return -1;

}

long int strstr(const String &str, const char *s){
        if(!str || !s)
                return -1;
        int i;
        for(i = 0; i <= str.len; i++){
                int j = 0;
                int k = i;
                while(str.s[k] == s[j] && s[j]){
                        j++;
                        k++;
                }
                if(!s[j])
                        return i;
        }
        return -1;
}

 istream&operator>>(istream&in,String&obj)
 {

         FILE * fp = fopen("string.txt","w+");
         char ch;
         int c = 0;
         while(1){
                 cin.get(ch);
                 fputc(ch,fp);
                 c++;
                 if(ch=='\n'||ch==' ')
                         break;
         }
         rewind(fp);
         obj.p = new char[c+1];
         fgets(obj.p,c+1,fp);
         fclose(fp);
         remove("string.txt");
         return in;
 }
 ostream&operator<<(ostream&out,String&obj)
 {
         out << obj.p;
         return out;
 }


int main(){
        String s1("HELLO"), s2("hi"), s3, s4;
//      s3 = s1 + s2;
//      cout << s3 << endl;
        //cin >> s3 >> s4;
//      cout << s3 << endl << s4 << endl;
//      cout << (s1 == s4) << endl;
//      cout << (s1 != s3) << endl; 
//      cout << (s3 > s4) << endl;
//      cout << (s3 < s4) << endl;
//      cout << (s3 >= s4) << endl;
//      cout << (s3 <= s4) << endl;
//      string s5, s6;
//      cout << s5 + s6;
//      cout << strcpy(s1 , s2);
//      cout << strrev(s1) << endl;
//      cout << s1 << endl;
//      cout << strupr(s1) << endl;
//      cout << strcat(s1, s2) << endl;
//      cout << strlen(s1) << endl;
//      cout << strlen(s2) << endl;
//      cout << strlwr(s1) << endl;
//      cout << strrchr(s1, 'L') << endl;
        cout << strstr(s1, "ELLO") << endl;

}                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            290,2-9       Bot

