
/* ==== FUN_00402e00 @ 00402e00 ==== 
 * signature: int * __stdcall FUN_00402e00(void)
 * body: 00402e00-00402e08
 */

int * FUN_00402e00(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


