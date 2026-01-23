#include "lexer.hpp"
#include "parser.hpp"
#include "interpreter.hpp"
#include "file.hpp"
#include <iostream>


int main(int argc, char* argv[]){
	if(argc < 2){
		std::cerr<<"./xlang <filename>"<<std::endl;
		return 1;
	}
	std::string code;
	try{
		code = readFile(argv[1]);
	}catch(const std::exception& err){
		std::cerr<<err.what()<<std::endl;
		return 1;
	}

	Lexer lexer(code);
	std::vector<Token> token = lexer.tokenize();
	Parser parser(token);

	Interpreter interp;

	while(true){
		Stmt* s = parser.parseStmt();
		if(!s) break;
		interp.execute(s);
	}
	return 0;

	
}
