
/* ==== FUN_100039b0 @ 100039b0 ==== 
 * signature: int * __stdcall FUN_100039b0(void)
 * body: 100039b0-100039b8
 */

int * FUN_100039b0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


