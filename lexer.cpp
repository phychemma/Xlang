#include "lexer.hpp"
#include <cctype>

	std::vector<Token> Lexer::tokenize(){
		std::vector<Token> T;
		while(peek() != '\0'){
			char x = peek();
			if(isspace(x)){
				advance();
				continue;
			}
			if(isalpha(x)){
				std::string word;
				while(isalnum(peek())) word += advance();

				if(word == "let"){
					T.push_back({TokenType::LET, word});
				}
				else if(word == "print"){
					T.push_back({TokenType::PRINT, word});
				}
				else{
					T.push_back({TokenType::IDENT, word});
				}
				continue;
			}
			if(isdigit(x)){
				std::string num;
				while(isdigit(peek())) num += advance();
				T.push_back({TokenType::NUMBER, num});
				continue;
			}
			if(x == '+'){
				T.push_back({TokenType::PLUS, "+"});
				advance();
				continue;
			}if(x == '-'){
				T.push_back({TokenType::MINUS, "-"}); advance(); continue;
			}
			if(x == '='){
				T.push_back({TokenType::EQUAL, "="});
				advance();
				continue;
			}
			advance();
		}
		T.push_back({TokenType::END, ""});
		return T;
	}
