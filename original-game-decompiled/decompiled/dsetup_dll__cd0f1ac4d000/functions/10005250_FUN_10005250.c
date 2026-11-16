
/* ==== FUN_10005250 @ 10005250 ==== 
 * signature: int * __stdcall FUN_10005250(void)
 * body: 10005250-10005258
 */

int * FUN_10005250(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


