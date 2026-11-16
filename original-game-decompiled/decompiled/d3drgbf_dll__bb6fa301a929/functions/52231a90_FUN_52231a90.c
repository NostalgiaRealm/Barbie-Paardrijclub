
/* ==== FUN_52231a90 @ 52231a90 ==== 
 * signature: ulong * __stdcall FUN_52231a90(void)
 * body: 52231a90-52231a98
 */

ulong * FUN_52231a90(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


