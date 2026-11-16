
/* ==== FUN_00408305 @ 00408305 ==== 
 * signature: undefined4 __fastcall FUN_00408305(CDialog * param_1)
 * body: 00408305-00408333
 */

undefined4 __fastcall FUN_00408305(CDialog *param_1)

{
  CWnd *this;
  
  CDialog::OnInitDialog(param_1);
  if (*(int *)(*(int *)(param_1 + 0x60) + -8) != 0) {
    this = CWnd::GetDescendantWindow(*(HWND__ **)(param_1 + 0x1c),0x400,0);
    if (this != (CWnd *)0x0) {
      CWnd::SetFocus(this);
    }
  }
  return 0;
}


