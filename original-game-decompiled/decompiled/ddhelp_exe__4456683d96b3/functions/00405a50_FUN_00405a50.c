
/* ==== FUN_00405a50 @ 00405a50 ==== 
 * signature: ulong * __stdcall FUN_00405a50(void)
 * body: 00405a50-00405a58
 */

ulong * FUN_00405a50(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


