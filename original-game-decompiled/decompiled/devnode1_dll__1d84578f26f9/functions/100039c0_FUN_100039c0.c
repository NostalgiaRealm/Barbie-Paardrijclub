
/* ==== FUN_100039c0 @ 100039c0 ==== 
 * signature: ulong * __stdcall FUN_100039c0(void)
 * body: 100039c0-100039c8
 */

ulong * FUN_100039c0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


