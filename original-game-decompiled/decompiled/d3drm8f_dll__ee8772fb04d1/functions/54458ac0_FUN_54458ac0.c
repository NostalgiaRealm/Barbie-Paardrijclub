
/* ==== FUN_54458ac0 @ 54458ac0 ==== 
 * signature: ulong * __stdcall FUN_54458ac0(void)
 * body: 54458ac0-54458ac8
 */

ulong * FUN_54458ac0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


