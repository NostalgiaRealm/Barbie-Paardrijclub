
/* ==== FUN_00402e10 @ 00402e10 ==== 
 * signature: ulong * __stdcall FUN_00402e10(void)
 * body: 00402e10-00402e18
 */

ulong * FUN_00402e10(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


