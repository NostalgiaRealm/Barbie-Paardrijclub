
/* ==== FUN_004239ca @ 004239ca ==== 
 * signature: undefined __fastcall FUN_004239ca(CStatusBar * param_1)
 * body: 004239ca-004239de
 */

void __fastcall FUN_004239ca(CStatusBar *param_1)

{
  CStatusBar::UpdateAllPanes(param_1,0,1);
  CWnd::Default((CWnd *)param_1);
  return;
}


