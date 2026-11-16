
/* ==== FUN_00405a40 @ 00405a40 ==== 
 * signature: int * __stdcall FUN_00405a40(void)
 * body: 00405a40-00405a48
 */

int * FUN_00405a40(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


