
/* ==== FUN_0040862f @ 0040862f ==== 
 * signature: undefined __fastcall FUN_0040862f(int param_1)
 * body: 0040862f-00408661
 */

void __fastcall FUN_0040862f(int param_1)

{
  HWND pHVar1;
  CWnd *pCVar2;
  
  (**(code **)(**(int **)(param_1 + 0x3c) + 100))(1);
  pHVar1 = GetParent(*(HWND *)(param_1 + 0x1c));
  pCVar2 = CWnd::FromHandle(pHVar1);
  SendMessageA(*(HWND *)(pCVar2 + 0x1c),0x111,0xe103,0);
  return;
}


