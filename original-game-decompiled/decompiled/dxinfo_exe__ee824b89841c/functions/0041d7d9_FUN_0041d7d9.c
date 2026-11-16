
/* ==== FUN_0041d7d9 @ 0041d7d9 ==== 
 * signature: undefined __fastcall FUN_0041d7d9(int param_1)
 * body: 0041d7d9-0041d7f3
 */

void __fastcall FUN_0041d7d9(int param_1)

{
  HWND pHVar1;
  
  if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    pHVar1 = GetActiveWindow();
    CWnd::FromHandle(pHVar1);
  }
  return;
}


