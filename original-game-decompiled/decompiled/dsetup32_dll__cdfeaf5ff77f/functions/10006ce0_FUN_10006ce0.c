
/* ==== FUN_10006ce0 @ 10006ce0 ==== 
 * signature: int * __stdcall FUN_10006ce0(void)
 * body: 10006ce0-10006ce8
 */

int * FUN_10006ce0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


