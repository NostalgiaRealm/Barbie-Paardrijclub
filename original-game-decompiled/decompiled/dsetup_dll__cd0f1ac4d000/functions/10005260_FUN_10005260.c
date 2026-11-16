
/* ==== FUN_10005260 @ 10005260 ==== 
 * signature: ulong * __stdcall FUN_10005260(void)
 * body: 10005260-10005268
 */

ulong * FUN_10005260(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


