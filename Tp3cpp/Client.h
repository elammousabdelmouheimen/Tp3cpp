#ifndef CLIENT_H
#define CLIENT_H
#include <string>
#include "Product.h"
class Client{ 
private:
	std::string id_;
	std::string prenom_;
	std::string nom_;
	std::vector<Product> panier_;
public:
	Client(std::string id,std::string prenom, std::string nom, std::vector<Product> panier);
	const std::string& getId() const;
	const std::string& getPrenom() const;
	const std::string& getNom() const;
	const std::vector<Product>& getPanier() const;
};
#endif

