
/* ==== FUN_2bfd7f60 @ 2bfd7f60 ==== 
 * signature: int * __stdcall FUN_2bfd7f60(void)
 * body: 2bfd7f60-2bfd7f68
 */

int * FUN_2bfd7f60(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


