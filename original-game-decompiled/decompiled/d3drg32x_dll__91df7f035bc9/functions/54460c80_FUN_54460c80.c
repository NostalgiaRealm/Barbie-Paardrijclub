
/* ==== FUN_54460c80 @ 54460c80 ==== 
 * signature: int * __stdcall FUN_54460c80(void)
 * body: 54460c80-54460c88
 */

int * FUN_54460c80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


