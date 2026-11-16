
/* ==== FUN_2bf69940 @ 2bf69940 ==== 
 * signature: ulong * __stdcall FUN_2bf69940(void)
 * body: 2bf69940-2bf69948
 */

ulong * FUN_2bf69940(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


