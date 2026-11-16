
/* ==== FUN_00403c50 @ 00403c50 ==== 
 * signature: int * __stdcall FUN_00403c50(void)
 * body: 00403c50-00403c58
 */

int * FUN_00403c50(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


