
/* ==== FUN_522382d0 @ 522382d0 ==== 
 * signature: ulong * __stdcall FUN_522382d0(void)
 * body: 522382d0-522382d8
 */

ulong * FUN_522382d0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


