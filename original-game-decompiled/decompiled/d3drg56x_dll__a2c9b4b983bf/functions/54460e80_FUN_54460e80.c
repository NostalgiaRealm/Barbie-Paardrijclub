
/* ==== FUN_54460e80 @ 54460e80 ==== 
 * signature: ulong * __stdcall FUN_54460e80(void)
 * body: 54460e80-54460e88
 */

ulong * FUN_54460e80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


