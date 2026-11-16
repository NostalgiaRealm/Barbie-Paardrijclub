
/* ==== FUN_2bfd7f70 @ 2bfd7f70 ==== 
 * signature: ulong * __stdcall FUN_2bfd7f70(void)
 * body: 2bfd7f70-2bfd7f78
 */

ulong * FUN_2bfd7f70(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


