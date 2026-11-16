
/* ==== FUN_54460d40 @ 54460d40 ==== 
 * signature: ulong * __stdcall FUN_54460d40(void)
 * body: 54460d40-54460d48
 */

ulong * FUN_54460d40(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


