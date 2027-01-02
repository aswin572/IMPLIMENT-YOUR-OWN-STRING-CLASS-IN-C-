#include<iostream>
#include<cstring>
#include<cstdio>
using namespace std;

class String
{
        char *p;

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

        String(const String &obj)
        {
                if(obj.p)
                {
                        p = new char[strlen(obj.p)+1];
                        strcpy(p,obj.p);
                }
                else
                        p = nullptr;
        }

        ~String()
        {
                delete []p;
        }

        void display()
        {
                cout <<p;
        }

        String& operator = (const String &obj)
        {
                if(this != &obj)
                {
                        delete []p;
                        p = nullptr;

                        if(obj.p)
                        {
                                p = new char[strlen(obj.p)+1];
                                strcpy(p,obj.p);
                        }
                }
                return *this;
        }

        String operator + (const String & obj)
        {
                String temp;
                int i= 0,j=0;

                int len1 = p ? strlen(p) : 0;
                int len2 = obj.p ? strlen(obj.p) : 0;

                temp.p = new char[len1+len2+1];

                while(p && p[i])
                {
                        temp.p[i] = p[i];
                        i++;
                }

                while(obj.p && obj.p[j])
                {
                        temp.p[i] = obj.p[j];
                        i++;
                        j++;
                }

                temp.p[i] = '\0';
                return temp;
        }

        char& operator [](int i)
        {
                return p[i];
        }

        bool operator <(String&obj)
        {
                int i;

                for(i=0;p[i]&&obj.p[i];i++)
                {
                        if(p[i] != obj.p[i])
                                break;
                }

                if(p[i] < obj.p[i])
                        return 1;
                else
                        return 0;
        }

        bool operator >(String&obj)
        {
                int i;

                for(i=0;p[i]&&obj.p[i];i++)
                {
                        if(obj.p[i] != p[i])
                                break;
                }

                if(p[i] > obj.p[i])
                        return 1;
                else
                        return 0;
        }

        bool operator >=(String&obj)
        {
                int i;

                for(i=0;p[i]&&obj.p[i];i++)
                {
                        if(obj.p[i]!=p[i])
                                break;
                }

                if(p[i]>=obj.p[i])
                        return 1;
                else
                        return 0;
        }

        bool operator <=(String&obj)
        {
                int i;

                for(i=0;p[i]&&obj.p[i];i++)
                {
                        if(obj.p[i]!=p[i])
                                break;
                }

                if(p[i]<=obj.p[i])
                        return 1;
                else
                        return 0;
        }

        bool operator !=(String&obj)
        {
                int i;

                for(i=0;p[i]&&obj.p[i];i++)
                {
                        if(obj.p[i]!=p[i])
                                break;
                }

                if(p[i]!=obj.p[i])
                        return 1;
                else
                        return 0;
        }

        bool operator == (String&obj)
        {
                int i;

                for(i=0;p[i]&&obj.p[i];i++)
                {
                        if(obj.p[i]!=p[i])
                                break;
                }

                if(p[i]==obj.p[i])
                        return 1;
                else
                        return 0;
        }

        char* strcpy(char p[],const char q[])
        {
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
        friend String& strncat(String&, const String&, size_t);

        friend String& strrev(String&);
        friend String& strupr(String&);
        friend String& strlwr(String&);

        friend long int strchr(const String&, const char);
        friend long int strrchr(const String&, const char);
        friend long int strstr(const String&, const char*);

};


// strcpy

char *strcpy(String&obj1 ,String&obj2)
{
        int len = 0;

        for(len = 0;obj2.p[len];len++);

        int i=0,j= 0;

        if(&obj1 == &obj2)
                return obj1.p;

        delete []obj1.p;

        obj1.p = new char[len+1];

        while(obj1.p[i++] = obj2.p[j++]);

        return obj1.p;
}


// strlen

size_t strlen(const String&obj)
{
        int len;

        if(!obj.p)
                return 0;

        for(len=0;obj.p[len];len++);

        return len;
}


// strncpy

char* strncpy(String&obj1,String&obj2,int n)
{
        if(n <= 0)
                return obj1.p;

        if(&obj1 == &obj2)
                return obj1.p;

        delete []obj1.p;

        obj1.p = new char[n+1];

        int i=0;

        while(i<n && obj2.p && obj2.p[i])
        {
                obj1.p[i] = obj2.p[i];
                i++;
        }

        while(i<n)
                obj1.p[i++] = '\0';

        obj1.p[i] = '\0';

        return obj1.p;
}


// strcmp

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


// strncmp

int strncmp(const String &obj1,const String&obj2,size_t n )
{
        size_t i;

        for(i = 0;i<n && obj1.p && obj2.p &&
                    obj1.p[i] && obj2.p[i];i++)
        {
                if(obj1.p[i]!=obj2.p[i])
                        break;
        }

        if(i == n)
                return 0;

        char c1 = obj1.p ? obj1.p[i] : '\0';
        char c2 = obj2.p ? obj2.p[i] : '\0';

        return (c1 - c2);
}


/*
strcat(s2,s1)
strncat(s2,s1,n)
strrev(s1)
strupr(s1)
strlwr(s1)
strchr(s1,ch)
strrchr(s1,ch)
strstr(s1,char*)
strlen(s1)
*/


// strcat

char *strcat(String&obj1, const String&obj2)
{
        int len1 = strlen(obj1);
        int len2 = strlen(obj2);

        char *temp = new char[len1+len2+1];

        int i=0,j=0;

        while(obj1.p && obj1.p[i])
        {
                temp[i] = obj1.p[i];
                i++;
        }

        while(obj2.p && obj2.p[j])
        {
                temp[i] = obj2.p[j];
                i++;
                j++;
        }

        temp[i] = '\0';

        delete []obj1.p;
        obj1.p = temp;

        return obj1.p;
}


// strncat

String &strncat(String &des, const String &src, const size_t n)
{
        if(!n || !src.p)
                return des;

        int len1 = strlen(des);
        int len2 = strlen(src);

        int count = (n > len2 ? len2 : n);

        char *temp = new char[len1 + count + 1];

        int i = 0;

        while(des.p && des.p[i])
        {
                temp[i] = des.p[i];
                i++;
        }

        for(int j = 0; j < count; j++)
                temp[i++] = src.p[j];

        temp[i] = '\0';

        delete []des.p;
        des.p = temp;

        return des;
}


// strrev

String &strrev(String &str)
{
        if(!str.p)
                return str;

        int len = strlen(str);

        for(int i = 0, j = len - 1; i < j; i++, j--)
                swap(str.p[i], str.p[j]);

        return str;
}


// strupr

String &strupr(String &str)
{
        if(!str.p)
                return str;

        for(int i = 0; i < strlen(str); i++)
        {
                if(str.p[i] >='a' && str.p[i] <= 'z')
                        str.p[i] -= 32;
        }

        return str;
}


// strlwr

String &strlwr(String &str)
{
        if(!str.p)
                return str;

        for(int i = 0; i < strlen(str); i++)
        {
                if(str.p[i] >= 'A' && str.p[i] <= 'Z')
                        str.p[i] += 32;
        }

        return str;
}


// strchr

long int strchr(const String &str, const char ch)
{
        if(!str.p)
                return -1;

        for(int i = 0; ; i++)
        {
                if(str.p[i] == ch)
                        return i;

                if(str.p[i] == '\0')
                        break;
        }

        return -1;
}


// strrchr

long int strrchr(const String &str, const char ch)
{
        if(!str.p)
                return -1;

        int len = strlen(str);

        for(int i = len; i >= 0; i--)
        {
                if(str.p[i] == ch)
                        return i;
        }

        return -1;
}


// strstr

long int strstr(const String &str, const char *s)
{
        if(!str.p || !s)
                return -1;

        if(s[0] == '\0')
                return 0;

        int i;

        for(i = 0; i <= strlen(str); i++)
        {
                int j = 0;
                int k = i;

                while(str.p[k] == s[j] && s[j])
                {
                        j++;
                        k++;
                }

                if(!s[j])
                        return i;
        }

        return -1;
}


// Input operator

istream& operator>>(istream&in,String&obj)
{
        FILE * fp = fopen("string.txt","w+");

        if(!fp)
                return in;

        char ch;
        int c = 0;

        while(in.get(ch))
        {
                if(ch == '\n' || ch == ' ')
                        break;

                fputc(ch,fp);
                c++;
        }

        rewind(fp);

        delete []obj.p;

        obj.p = new char[c+1];

        fgets(obj.p,c+1,fp);

        fclose(fp);
        remove("string.txt");

        return in;
}


// Output operator

ostream& operator<<(ostream&out,String&obj)
{
        if(obj.p)
                out << obj.p;

        return out;
}


// Main

int main()
{
        String s1("HELLO"), s2("hi"), s3, s4;

//      s3 = s1 + s2;
//      cout << s3 << endl;

//      cin >> s3 >> s4;
//      cout << s3 << endl << s4 << endl;

//      cout << (s1 == s4) << endl;
//      cout << (s1 != s3) << endl;
//      cout << (s3 > s4) << endl;
//      cout << (s3 < s4) << endl;
//      cout << (s3 >= s4) << endl;
//      cout << (s3 <= s4) << endl;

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

}
