
/* ==== FUN_0040ce30 @ 0040ce30 ==== 
 * signature: int * __stdcall FUN_0040ce30(void)
 * body: 0040ce30-0040ce38
 */

int * FUN_0040ce30(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


