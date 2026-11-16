
/* ==== FUN_00408662 @ 00408662 ==== 
 * signature: undefined __fastcall FUN_00408662(int param_1)
 * body: 00408662-00408683
 */

void __fastcall FUN_00408662(int param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  
  pHVar1 = GetParent(*(HWND *)(param_1 + 0x1c));
  pCVar2 = CWnd::FromHandle(pHVar1);
  SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x111,0x67,0);
  return;
}


