
/* ==== FUN_54460b70 @ 54460b70 ==== 
 * signature: int * __stdcall FUN_54460b70(void)
 * body: 54460b70-54460b78
 */

int * FUN_54460b70(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


