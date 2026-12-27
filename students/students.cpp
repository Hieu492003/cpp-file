#include <iostream>
#include <fstream>
#include <cstring>
#include <limits>
#include <cstdio>

using namespace std;

struct Student
{
    int id;
    char name[50];
    char major[30];
    double gpa;
};

const char *FILE_NAME = "students.data";

void clearInput()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void readLine(const char *prompt, char *dest, size_t size)
{
    cout << prompt;
    cin.getline(dest, static_cast<streamsize>(size));
}

bool isIdExists(int id)
{
    ifstream in(FILE_NAME, ios::binary);
    if (!in)
        return false;

    Student s;
    while (in.read(reinterpret_cast<char *>(&s), sizeof(Student)))
    {
        if (s.id == id)
            return true;
    }
    return false;
}

void addStudent()
{
    Student s{};
    cout << "Nhap ID: ";
    if (!(cin >> s.id))
    {
        cout << "ID khong hop le.\n";
        clearInput();
        return;
    }
    clearInput();

    if (isIdExists(s.id))
    {
        cout << "ID da ton tai!\n";
        return;
    }

    readLine("Nhap ho ten: ", s.name, sizeof(s.name));
    readLine("Nhap nganh hoc: ", s.major, sizeof(s.major));

    cout << "Nhap GPA: ";
    if (!(cin >> s.gpa))
    {
        cout << "GPA khong hop le.\n";
        clearInput();
        return;
    }
    clearInput();

    ofstream out(FILE_NAME, ios::binary | ios::app);
    if (!out)
    {
        cerr << "Khong mo duoc file de ghi.\n";
        return;
    }
    out.write(reinterpret_cast<const char *>(&s), sizeof(Student));
    cout << "Da them sinh vien thanh cong.\n";
}

void printStudent(const Student &s)
{
    cout << "ID: " << s.id
         << " | Ten: " << s.name
         << " | Nganh: " << s.major
         << " | GPA: " << s.gpa << "\n";
}

void listStudents()
{
    ifstream in(FILE_NAME, ios::binary);
    if (!in)
    {
        cout << "Chua co du lieu (khong mo duoc students.data).\n";
        return;
    }

    Student s;
    int count = 0;
    while (in.read(reinterpret_cast<char *>(&s), sizeof(Student)))
    {
        printStudent(s);
        count++;
    }
    if (count == 0)
    {
        cout << "Danh sach rong.\n";
    }
}

void searchStudent()
{
    int choice;
    cout << "Tim theo (1: ID, 2: Ten): ";
    if (!(cin >> choice))
    {
        clearInput();
        return;
    }
    clearInput();

    ifstream in(FILE_NAME, ios::binary);
    if (!in)
    {
        cout << "Khong mo duoc file.\n";
        return;
    }

    Student s;
    bool found = false;

    if (choice == 1)
    {
        int id;
        cout << "Nhap ID can tim: ";
        cin >> id;
        clearInput();

        while (in.read(reinterpret_cast<char *>(&s), sizeof(Student)))
        {
            if (s.id == id)
            {
                printStudent(s);
                found = true;
                break;
            }
        }
    }
    else if (choice == 2)
    {
        char keyword[50];
        readLine("Nhap tu khoa ten: ", keyword, sizeof(keyword));

        while (in.read(reinterpret_cast<char *>(&s), sizeof(Student)))
        {
            if (strstr(s.name, keyword) != nullptr)
            {
                printStudent(s);
                found = true;
            }
        }
    }
    else
    {
        cout << "Lua chon khong hop le.\n";
        return;
    }

    if (!found)
    {
        cout << "Khong tim thay sinh vien.\n";
    }
}

void updateStudent()
{
    int id;
    cout << "Nhap ID sinh vien can sua: ";
    if (!(cin >> id))
    {
        clearInput();
        return;
    }
    clearInput();

    fstream io(FILE_NAME, ios::binary | ios::in | ios::out);
    if (!io)
    {
        cout << "Khong mo duoc file.\n";
        return;
    }

    Student s;
    while (io.read(reinterpret_cast<char *>(&s), sizeof(Student)))
    {
        if (s.id == id)
        {
            cout << "Thong tin hien tai: ";
            printStudent(s);

            readLine("Nhap ho ten moi: ", s.name, sizeof(s.name));
            readLine("Nhap nganh hoc moi: ", s.major, sizeof(s.major));
            cout << "Nhap GPA moi: ";
            if (!(cin >> s.gpa))
            {
                cout << "GPA khong hop le, huy sua.\n";
                clearInput();
                return;
            }
            clearInput();

            io.seekp(-static_cast<streamoff>(sizeof(Student)), ios::cur);
            io.write(reinterpret_cast<const char *>(&s), sizeof(Student));
            cout << "Da cap nhat sinh vien.\n";
            return;
        }
    }

    cout << "Khong tim thay ID.\n";
}

void deleteStudent()
{
    int id;
    cout << "Nhap ID sinh vien can xoa: ";
    if (!(cin >> id))
    {
        clearInput();
        return;
    }
    clearInput();

    ifstream in(FILE_NAME, ios::binary);
    if (!in)
    {
        cout << "Khong mo duoc file.\n";
        return;
    }

    const char *TEMP_FILE = "students.tmp";
    ofstream out(TEMP_FILE, ios::binary);
    if (!out)
    {
        cerr << "Khong tao duoc file tam.\n";
        return;
    }

    Student s;
    bool deleted = false;
    while (in.read(reinterpret_cast<char *>(&s), sizeof(Student)))
    {
        if (s.id == id)
        {
            deleted = true;
            continue;
        }
        out.write(reinterpret_cast<const char *>(&s), sizeof(Student));
    }

    in.close();
    out.close();

    if (!deleted)
    {
        remove(TEMP_FILE);
        cout << "Khong tim thay ID de xoa.\n";
        return;
    }

    remove(FILE_NAME);
    rename(TEMP_FILE, FILE_NAME);
    cout << "Da xoa sinh vien.\n";
}

int main()
{
    int choice;
    do
    {
        cout << "\n=== QUAN LY SINH VIEN (students.data) ===\n";
        cout << "1. Them sinh vien\n";
        cout << "2. Hien thi danh sach\n";
        cout << "3. Tim kiem sinh vien\n";
        cout << "4. Sua sinh vien\n";
        cout << "5. Xoa sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";

        if (!(cin >> choice))
        {
            clearInput();
            choice = -1;
        }
        else
        {
            clearInput();
        }

        switch (choice)
        {
        case 1:
            addStudent();
            break;
        case 2:
            listStudents();
            break;
        case 3:
            searchStudent();
            break;
        case 4:
            updateStudent();
            break;
        case 5:
            deleteStudent();
            break;
        case 0:
            cout << "Tam biet.\n";
            break;
        default:
            cout << "Lua chon khong hop le.\n";
            break;
        }
    } while (choice != 0);

    return 0;
}