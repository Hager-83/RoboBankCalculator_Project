
/****************** 1.Balance Operations ******************/
int apply_deposit( int balance, unsigned int amount);
signed int apply_withdrawal(int balance, unsigned int amount);
signed int apply_fee(int balance, unsigned int fee);

/***********************  2.Interest  *********************/
int simple_interest(int base,float apr,int days,int day_count_basis,char rounding_policy);
int compound_amount(int base,float apr,int days,int day_count_basis,char rounding_policy);

/*****************  3. Currency Conversion  ***************/
//int fx_convert(int amount,string from_currency,string to_currency,double fx_table,char rounding);




