
/* ==== FUN_544610c0 @ 544610c0 ==== 
 * signature: ulong * __stdcall FUN_544610c0(void)
 * body: 544610c0-544610c8
 */

ulong * FUN_544610c0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


