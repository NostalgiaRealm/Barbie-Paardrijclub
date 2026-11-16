
/* ==== FUN_00409285 @ 00409285 ==== 
 * signature: undefined __fastcall FUN_00409285(CWnd * param_1)
 * body: 00409285-004092a0
 */

void __fastcall FUN_00409285(CWnd *param_1)

{
  RemoveImageList(param_1,0);
  RemoveImageList(param_1,2);
  CWnd::Default(param_1);
  return;
}


