
/* ==== FUN_10006cf0 @ 10006cf0 ==== 
 * signature: ulong * __stdcall FUN_10006cf0(void)
 * body: 10006cf0-10006cf8
 */

ulong * FUN_10006cf0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


