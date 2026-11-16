
/* ==== FUN_00409227 @ 00409227 ==== 
 * signature: undefined __fastcall FUN_00409227(CWnd * param_1)
 * body: 00409227-0040924b
 */

void __fastcall FUN_00409227(CWnd *param_1)

{
  RemoveImageList(param_1,0);
  RemoveImageList(param_1,1);
  RemoveImageList(param_1,2);
  CWnd::OnNcDestroy(param_1);
  return;
}


