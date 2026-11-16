
/* ==== FUN_2bf662e0 @ 2bf662e0 ==== 
 * signature: undefined __cdecl FUN_2bf662e0(uint * param_1, HWND param_2)
 * body: 2bf662e0-2bf663f2
 */

void __cdecl FUN_2bf662e0(uint *param_1,HWND param_2)

{
  HWND pHVar1;
  uint uVar2;
  int nCmdShow;
  
  if (param_1 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joymisc_cpp_2bf79b34,DAT_2bf79b18 + 1);
  }
  uVar2 = (int)(*param_1 << 0x1f) >> 0x1f & 5;
  pHVar1 = GetDlgItem(param_2,0x3014);
  ShowWindow(pHVar1,uVar2);
  pHVar1 = GetDlgItem(param_2,0x301b);
  ShowWindow(pHVar1,uVar2);
  if (((*param_1 & 0x80000) != 0) || (nCmdShow = 0, (param_1[2] & 1) != 0)) {
    nCmdShow = 5;
  }
  pHVar1 = GetDlgItem(param_2,0x302e);
  ShowWindow(pHVar1,nCmdShow);
  pHVar1 = GetDlgItem(param_2,0x302f);
  ShowWindow(pHVar1,nCmdShow);
  uVar2 = *param_1;
  pHVar1 = GetDlgItem(param_2,0x3015);
  ShowWindow(pHVar1,(int)(uVar2 << 0x1e) >> 0x1f & 5);
  uVar2 = *param_1;
  pHVar1 = GetDlgItem(param_2,0x303b);
  uVar2 = (int)(uVar2 << 8) >> 0x1f & 5;
  if (pHVar1 != (HWND)0x0) {
    ShowWindow(pHVar1,uVar2);
    pHVar1 = GetDlgItem(param_2,0x303c);
    ShowWindow(pHVar1,uVar2);
  }
  uVar2 = *param_1;
  pHVar1 = GetDlgItem(param_2,0x303d);
  uVar2 = (int)(uVar2 << 7) >> 0x1f & 5;
  if (pHVar1 != (HWND)0x0) {
    ShowWindow(pHVar1,uVar2);
    pHVar1 = GetDlgItem(param_2,0x303e);
    ShowWindow(pHVar1,uVar2);
  }
  return;
}


