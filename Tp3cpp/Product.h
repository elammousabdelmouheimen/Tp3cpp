#ifndef PRODUCT_H
#define PRODUCT_H
#include <string>
#include <iostream>
class Product {
private:
	std::string titre_;
	std::string description_;
	double prix_;
	int quantite_;
public:
	Product(std::string titre, std::string description, double prix, int quantite);
	const std::string& getTitre() const;
	const std::string& getDescription() const;
	const double& getPrix() const;
	const int& getQuantite() const;
	void setQuantite(int& q);
	void setPrix(double& p);
};
std::ostream& operator<<(std::ostream& os, const Product& product);
#endif

