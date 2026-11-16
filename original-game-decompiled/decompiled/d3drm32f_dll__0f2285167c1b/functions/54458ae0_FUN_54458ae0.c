
/* ==== FUN_54458ae0 @ 54458ae0 ==== 
 * signature: ulong * __stdcall FUN_54458ae0(void)
 * body: 54458ae0-54458ae8
 */

ulong * FUN_54458ae0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


