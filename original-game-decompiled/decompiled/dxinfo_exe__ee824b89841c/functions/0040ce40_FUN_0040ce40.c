
/* ==== FUN_0040ce40 @ 0040ce40 ==== 
 * signature: ulong * __stdcall FUN_0040ce40(void)
 * body: 0040ce40-0040ce48
 */

ulong * FUN_0040ce40(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


