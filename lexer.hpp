#pragma once
#include <string>
#include <vector>

enum class TokenType{
	LET,
	PRINT,
	IDENT,
	NUMBER,
	PLUS,
	MINUS,
	EQUAL,
	END
};

struct Token{
	TokenType type;
	std::string str;
};

class Lexer{
	std::string code;
	size_t pos=0;
	public:
	Lexer(std::string& src): code(src){}
	char peek(){
		return pos<code.size()? code[pos] : '\0';
	}
	char advance(){
		return pos<code.size()? code[pos++] : '\0';
	}
	std::vector<Token> tokenize();
};
