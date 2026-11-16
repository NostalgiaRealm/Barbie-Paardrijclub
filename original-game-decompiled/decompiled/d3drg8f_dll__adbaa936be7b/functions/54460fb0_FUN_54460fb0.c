
/* ==== FUN_54460fb0 @ 54460fb0 ==== 
 * signature: ulong * __stdcall FUN_54460fb0(void)
 * body: 54460fb0-54460fb8
 */

ulong * FUN_54460fb0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


