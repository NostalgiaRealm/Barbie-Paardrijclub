
/* ==== FUN_00423916 @ 00423916 ==== 
 * signature: char __fastcall FUN_00423916(CWnd * param_1)
 * body: 00423916-00423929
 */

char __fastcall FUN_00423916(CWnd *param_1)

{
  long lVar1;
  
  lVar1 = CWnd::Default(param_1);
  return (-(lVar1 == 0x11) & 0x10U) + 1;
}


