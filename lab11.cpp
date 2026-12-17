#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

class Book {
private:
    string author, title, publisher;
    int year, pages;

public:
    Book(string a = "", int y = 0, string t = "", int p = 0, string pub = "") {
        author = a;
        year = y;
        title = t;
        pages = p;
        publisher = pub;
    }

    ~Book() {}

    void setAuthor(string a) { author = a; }
    void setYear(int y) { year = y; }
    void setTitle(string t) { title = t; }
    void setPages(int p) { pages = p; }
    void setPublisher(string pub) { publisher = pub; }

    string getAuthor() { return author; }
    int getYear() { return year; }
    string getTitle() { return title; }
    int getPages() { return pages; }
    string getPublisher() { return publisher; }

    void print() {
        cout << title << " | " << author << " | " << year
             << " | " << pages << " стор. | " << publisher << endl;
    }
};

class Library {
private:
    Book books[100];
    int count;

public:
    Library() { count = 0; }
    ~Library() {}

    void addBook(Book b) {
        if (count < 100) {
            books[count] = b;
            count++;
        }
    }

    int getCount() { return count; }

    void findByAuthor(string a) {
        for (int i = 0; i < count; i++)
            if (books[i].getAuthor() == a) books[i].print();
    }

    void findByPublisher(string pub) {
        for (int i = 0; i < count; i++)
            if (books[i].getPublisher() == pub) books[i].print();
    }

    void findByYear(int y) {
        for (int i = 0; i < count; i++)
            if (books[i].getYear() == y) books[i].print();
    }

    void findByTitle(string t) {
        for (int i = 0; i < count; i++)
            if (books[i].getTitle() == t) books[i].print();
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Library lib;
    lib.addBook(Book("Шевченко", 1840, "Кобзар", 320, "Основа"));
    lib.addBook(Book("Франко", 1883, "Захар_Беркут", 240, "Ранок"));
    lib.addBook(Book("Костенко", 1979, "Маруся_Чурай", 200, "Основа"));

    string author, pub, title;
    int year;

    cout << "Пошук за автором: ";
    cin >> author;
    lib.findByAuthor(author);

    cout << "\nПошук за видавництвом: ";
    cin >> pub;
    lib.findByPublisher(pub);

    cout << "\nПошук за роком видання: ";
    cin >> year;
    lib.findByYear(year);

    cout << "\nПошук за назвою: ";
    cin >> title;
    lib.findByTitle(title);

    return 0;
}
