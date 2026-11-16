
/* ==== FUN_2bfd6385 @ 2bfd6385 ==== 
 * signature: undefined __fastcall FUN_2bfd6385(CWnd * param_1)
 * body: 2bfd6385-2bfd63a9
 */

void __fastcall FUN_2bfd6385(CWnd *param_1)

{
  RemoveImageList(param_1,0);
  RemoveImageList(param_1,1);
  RemoveImageList(param_1,2);
  CWnd::OnNcDestroy(param_1);
  return;
}


