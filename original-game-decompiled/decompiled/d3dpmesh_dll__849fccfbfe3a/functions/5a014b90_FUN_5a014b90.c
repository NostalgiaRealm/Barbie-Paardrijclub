
/* ==== FUN_5a014b90 @ 5a014b90 ==== 
 * signature: ulong * __stdcall FUN_5a014b90(void)
 * body: 5a014b90-5a014b98
 */

ulong * FUN_5a014b90(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


