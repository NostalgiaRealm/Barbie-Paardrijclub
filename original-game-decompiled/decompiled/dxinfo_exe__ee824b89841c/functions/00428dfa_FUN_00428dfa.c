
/* ==== FUN_00428dfa @ 00428dfa ==== 
 * signature: undefined __fastcall FUN_00428dfa(int param_1)
 * body: 00428dfa-00428e22
 */

void __fastcall FUN_00428dfa(int param_1)

{
  int iVar1;
  tagMSG *ptVar2;
  
  iVar1 = FUN_004292b7(param_1);
  if (iVar1 != 0) {
    ptVar2 = CWnd::GetCurrentMessage();
    SendMessageA(*(HWND *)(iVar1 + 0x1c),0x114,ptVar2->wParam,ptVar2->lParam);
  }
  return;
}


