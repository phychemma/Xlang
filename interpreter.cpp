#include "interpreter.hpp"
#include <iostream>

int Interpreter::eval(Expr* e){
	if(auto n = dynamic_cast<NumberExpr*>(e)){
		return n->value;
	}
	if(auto v = dynamic_cast<VarExpr*>(e)){
		return vars[v->name];
	}
	if(auto v= dynamic_cast<BinaryExpr*>(e)){
		int left =eval(v->left);
		int right = eval(v->right);
		switch(v->op){
			case(TokenType::PLUS): return  left + right;
			case(TokenType::MINUS): return left - right;
		}
	}
	return 0;
}

void Interpreter::execute(Stmt* s){
	if(auto l = dynamic_cast<LetStmt*>(s)){
		vars[l->name] = eval(l->value);
	}
	if(auto p = dynamic_cast<PrintStmt*>(s)){
		std::cout<<eval(p->value)<<std::endl;
	}
}


