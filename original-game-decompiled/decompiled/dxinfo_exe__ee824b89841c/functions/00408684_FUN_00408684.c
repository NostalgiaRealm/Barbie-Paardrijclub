
/* ==== FUN_00408684 @ 00408684 ==== 
 * signature: undefined __fastcall FUN_00408684(int param_1)
 * body: 00408684-004086a2
 */

void __fastcall FUN_00408684(int param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  
  pHVar1 = GetParent(*(HWND *)(param_1 + 0x1c));
  pCVar2 = CWnd::FromHandle(pHVar1);
  SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x10,0,0);
  return;
}


