
/* ==== FUN_5a014b80 @ 5a014b80 ==== 
 * signature: int * __stdcall FUN_5a014b80(void)
 * body: 5a014b80-5a014b88
 */

int * FUN_5a014b80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


