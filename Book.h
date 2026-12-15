#ifndef BOOK_H
#define BOOK_H
# include <string>
using namespace std;
class Book 
{
private:
    string isbn;
    string title;
    string author;
    string category;
    double price;
    int quantity;
public:
    Book(string isbn, string title, string author, string category, double price, int quantity);
    string getIsbn() const;
    string getTitle() const;
    string getAuthor() const;
    string getCategory() const;
    double getPrice() const;
    int getQuantity() const;
    void displayBookInfo() const;
    void setIsbn(string isbn);
    void setTitle(string title);
    void setAuthor(string author);
    void setCategory(string category);
    void setPrice(double price);
    void setQuantity(int quantity);
    void updateStock(int stockChange);
};
#endif