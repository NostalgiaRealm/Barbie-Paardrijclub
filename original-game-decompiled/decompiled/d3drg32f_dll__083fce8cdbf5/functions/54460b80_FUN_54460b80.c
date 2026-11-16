
/* ==== FUN_54460b80 @ 54460b80 ==== 
 * signature: ulong * __stdcall FUN_54460b80(void)
 * body: 54460b80-54460b88
 */

ulong * FUN_54460b80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


