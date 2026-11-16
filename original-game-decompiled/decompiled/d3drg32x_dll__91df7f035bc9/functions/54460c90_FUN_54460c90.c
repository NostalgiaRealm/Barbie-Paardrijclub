
/* ==== FUN_54460c90 @ 54460c90 ==== 
 * signature: ulong * __stdcall FUN_54460c90(void)
 * body: 54460c90-54460c98
 */

ulong * FUN_54460c90(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


