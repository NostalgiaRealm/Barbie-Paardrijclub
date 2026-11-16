
/* ==== FUN_50043e60 @ 50043e60 ==== 
 * signature: int * __stdcall FUN_50043e60(void)
 * body: 50043e60-50043e68
 */

int * FUN_50043e60(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


