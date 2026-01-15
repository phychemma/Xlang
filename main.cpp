#include "lexer.h"
#include "parser.h"
#include "interpreter.h"
#include <iostream>


int main(){
	std::string program = "let a = 5\n"
	"let b = 6\n"
	"print a+b+6\n";

	Lexer lexer(program);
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
