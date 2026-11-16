
/* ==== FUN_54458b00 @ 54458b00 ==== 
 * signature: ulong * __stdcall FUN_54458b00(void)
 * body: 54458b00-54458b08
 */

ulong * FUN_54458b00(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


