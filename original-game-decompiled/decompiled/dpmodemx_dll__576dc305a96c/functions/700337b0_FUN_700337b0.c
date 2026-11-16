
/* ==== FUN_700337b0 @ 700337b0 ==== 
 * signature: LONG __cdecl FUN_700337b0(int param_1)
 * body: 700337b0-70033855
 */

LONG __cdecl FUN_700337b0(int param_1)

{
  LONG LVar1;
  DWORD DVar2;
  uint uVar3;
  BOOL BVar4;
  tagMSG local_1c;
  
  if (*(int *)(param_1 + 4) == 0) {
    return -0x7fffffd5;
  }
  if (*(HCALL *)(param_1 + 8) != 0) {
    LVar1 = lineDrop(*(HCALL *)(param_1 + 8),(LPCSTR)0x0,0);
    if (-1 < LVar1) {
      *(LONG *)(param_1 + 0x24) = LVar1;
      DVar2 = GetTickCount();
      uVar3 = GetTickCount();
      while ((uVar3 < DVar2 + 5000 &&
             ((*(int *)(param_1 + 0x24) != 0 || (*(int *)(param_1 + 0x20) != 1))))) {
        BVar4 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
        if (BVar4 != 0) {
          TranslateMessage(&local_1c);
          DispatchMessageA(&local_1c);
        }
        uVar3 = GetTickCount();
      }
      LVar1 = 0;
    }
    return LVar1;
  }
  return -0x7fffffe8;
}


