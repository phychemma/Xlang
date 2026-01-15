#include "parser.h"
#include "lexer.h"
#include "ast.h"
#include <cstdlib>

Stmt* Parser::parseStmt(){
	Token p = peek();

	if(p.type == TokenType::LET){
		advance();
		std::string name = advance().str;
		advance();
		Expr* val = parseExpr();
		return new LetStmt(name, val);
	}
	if(p.type == TokenType::PRINT){
		advance();
		Expr *val = parseExpr();
		return new PrintStmt(val);
		
	}
	return nullptr;
}

Expr* Parser::parseExpr(){
	Token t = advance();
	Expr* left= nullptr;
	if(t.type == TokenType::NUMBER){
		left =new  NumberExpr(std::stoi(t.str));
	}else if(t.type == TokenType::IDENT){
		left = new VarExpr(t.str);
	}

	if(peek().type == TokenType::PLUS){
		advance();
		Expr* right = parseExpr();
		return new BinaryExpr(left,right);
	}
	return left;
}
