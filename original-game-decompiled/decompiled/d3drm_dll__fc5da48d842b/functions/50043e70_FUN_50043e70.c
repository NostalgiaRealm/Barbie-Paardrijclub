
/* ==== FUN_50043e70 @ 50043e70 ==== 
 * signature: ulong * __stdcall FUN_50043e70(void)
 * body: 50043e70-50043e78
 */

ulong * FUN_50043e70(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


