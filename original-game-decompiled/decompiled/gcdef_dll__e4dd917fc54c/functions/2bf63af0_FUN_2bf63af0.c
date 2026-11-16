
/* ==== FUN_2bf63af0 @ 2bf63af0 ==== 
 * signature: undefined __stdcall FUN_2bf63af0(int * param_1, HWND param_2, int param_3)
 * body: 2bf63af0-2bf63af9
 */

void FUN_2bf63af0(int *param_1,HWND param_2,int param_3)

{
  uint uVar1;
  HINSTANCE pHVar2;
  HICON wParam;
  HICON pHVar3;
  HWND hWnd;
  LPCSTR lpIconName;
  LPCSTR lpIconName_00;
  byte bStack_5;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a2c + 2);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf79ad0,s____joytest_cpp_2bf79ac0,DAT_2bf79a2c + 3);
  }
  uVar1 = *(uint *)(*param_1 + 8);
  if ((param_1[0xe] != *(int *)(param_3 + 0x20)) && (bStack_5 = 0, uVar1 != 0)) {
    do {
      lpIconName_00 = (LPCSTR)((byte)(bStack_5 * '\x02') + 0x2711);
      lpIconName = (LPCSTR)((byte)(bStack_5 * '\x02') + 0x2712);
      pHVar2 = (HINSTANCE)GetWindowLongA(param_2,-6);
      wParam = LoadIconA(pHVar2,lpIconName_00);
      pHVar2 = (HINSTANCE)GetWindowLongA(param_2,-6);
      pHVar3 = LoadIconA(pHVar2,lpIconName);
      hWnd = GetDlgItem(param_2,bStack_5 + 0x1b59);
      if ((*(uint *)(param_3 + 0x20) & 1 << (bStack_5 & 0x1f)) == 0) {
        wParam = pHVar3;
      }
      SendMessageA(hWnd,0x170,(WPARAM)wParam,0);
      bStack_5 = bStack_5 + 1;
    } while (bStack_5 < uVar1);
  }
  param_1[0xe] = *(int *)(param_3 + 0x20);
  return;
}


