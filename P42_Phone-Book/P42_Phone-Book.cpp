#include <iostream>

using namespace std;



class Phone_Book {
    char* name;
    char* home_phone;
    char* work_phone;
    char* mobile_phone;
    char* info;

public:

    Phone_Book(char* name, char* home_phone, char* work_phone, char* mobile_phone, char* info): name{new char [strlen(name) + 1]}, 
        home_phone{ new char[strlen(home_phone) + 1] },
        work_phone{ new char[strlen(work_phone) + 1] },
        mobile_phone{ new char[strlen(mobile_phone) + 1] },
        info{ new char[strlen(info) + 1] } {
        for (size_t i = 0; i < strlen(name) + 1; i++)
        {
            this->name[i] = name[i];
        };

        for (size_t i = 0; i < strlen(home_phone) + 1; i++)
        {
            this->home_phone[i] = home_phone[i];
        };

        for (size_t i = 0; i < strlen(work_phone) + 1; i++)
        {
            this->work_phone[i] = work_phone[i];
        };

        for (size_t i = 0; i < strlen(mobile_phone) + 1; i++)
        {
            this->mobile_phone[i] = mobile_phone[i];
        };

        for (size_t i = 0; i < strlen(info) + 1; i++)
        {
            this->info[i] = info[i];
        };
    }
    Phone_Book(): Phone_Book(nullptr, nullptr, nullptr, nullptr, nullptr) {}
    ~Phone_Book() {
        delete[] name;
        delete[] home_phone;
        delete[] work_phone;
        delete[] mobile_phone;
        delete[] info;
    }

    Phone_Book(const Phone_Book& obj) {
        name = new char[strlen(obj.name) + 1];
        strcpy_s(name, strlen(name), obj.name);

        home_phone = new char[strlen(obj.home_phone) + 1];
        strcpy_s(home_phone, strlen(home_phone), obj.home_phone);

        work_phone = new char[strlen(obj.work_phone) + 1];
        strcpy_s(work_phone, strlen(work_phone), obj.work_phone);

        mobile_phone = new char[strlen(obj.mobile_phone) + 1];
        strcpy_s(mobile_phone, strlen(mobile_phone), obj.mobile_phone);

        info = new char[strlen(obj.info) + 1];
        strcpy_s(info, strlen(info), obj.info);
    }

    char* getName() {
        return name;
    }

    void show_Info() {
        cout << "Name:" << name << endl;
        cout << "Home phone number:" << home_phone << endl;
        cout << "Phone number for work:" << work_phone << endl;
        cout << "Mobile phone number:" << mobile_phone << endl;
        cout << "Additional information:" << info << endl;
    }
};

void addMember(Phone_Book* phone_book, int& length, Phone_Book& newMember)
{
    length++;

    realloc(phone_book, sizeof(Phone_Book) * length);

    phone_book[length - 1] = newMember;
}


int main()
{
    Phone_Book* phone_book;
    int length = 0;
    phone_book = (Phone_Book*)malloc(sizeof(Phone_Book) * length);

    char name[] = "I Dont Know";
    char home_phone[] = "12345678";
    char work_phone[] = "87654321";
    char mobile_phone[] = "81726354";
    char info[] = "I Know nothing about him";

    Phone_Book p1(name, home_phone, work_phone, mobile_phone, info);

    addMember(phone_book, length, p1);

    phone_book[0].show_Info();
}
