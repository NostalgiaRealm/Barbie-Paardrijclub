
/* ==== FUN_2bf668f0 @ 2bf668f0 ==== 
 * signature: undefined __cdecl FUN_2bf668f0(int * param_1, HWND param_2, int param_3, int param_4)
 * body: 2bf668f0-2bf66a6f
 */

void __cdecl FUN_2bf668f0(int *param_1,HWND param_2,int param_3,int param_4)

{
  int iVar1;
  HWND hWnd;
  HDC hDC;
  uint uVar2;
  tagRECT local_10;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joymisc_cpp_2bf79b34,DAT_2bf79b28 + 1);
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    __assert(&DAT_2bf79810,s____joymisc_cpp_2bf79b34,DAT_2bf79b28 + 0xb);
  }
  hWnd = GetDlgItem(param_2,param_4);
  if ((hWnd != (HWND)0x0) && (hDC = GetDC(hWnd), hDC != (HDC)0x0)) {
    GetClientRect(hWnd,&local_10);
    switch(param_4) {
    case 0x3014:
      uVar2 = (uint)((param_3 - param_1[0x3b]) * local_10.bottom) /
              ((param_1[0x41] - param_1[0x3b]) + 1U);
      break;
    default:
      uVar2 = local_10.left;
      break;
    case 0x302e:
      uVar2 = (uint)((param_3 - param_1[0x3c]) * local_10.bottom) /
              ((param_1[0x42] - param_1[0x3c]) + 1U);
      break;
    case 0x303b:
      uVar2 = (uint)((param_3 - param_1[0x3d]) * local_10.bottom) /
              ((param_1[0x43] - param_1[0x3d]) + 1U);
      break;
    case 0x303d:
      uVar2 = (uint)((param_3 - param_1[0x3e]) * local_10.bottom) /
              ((param_1[0x44] - param_1[0x3e]) + 1U);
    }
    local_10.top = uVar2;
    FillRect(hDC,&local_10,*(HBRUSH *)(iVar1 + 0x84));
    local_10.top = 0;
    local_10.bottom = uVar2;
    FillRect(hDC,&local_10,*(HBRUSH *)(iVar1 + 0x88));
    ReleaseDC(hWnd,hDC);
  }
  return;
}


