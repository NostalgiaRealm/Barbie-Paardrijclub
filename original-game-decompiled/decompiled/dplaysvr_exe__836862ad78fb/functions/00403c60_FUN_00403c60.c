
/* ==== FUN_00403c60 @ 00403c60 ==== 
 * signature: ulong * __stdcall FUN_00403c60(void)
 * body: 00403c60-00403c68
 */

ulong * FUN_00403c60(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


