
/* ==== FUN_2bf63afa @ 2bf63afa ==== 
 * signature: undefined __cdecl FUN_2bf63afa(undefined4 param_1, undefined4 param_2, int * param_3, HWND param_4, int param_5)
 * body: 2bf63afa-2bf63c0b
 */

void __cdecl
FUN_2bf63afa(undefined4 param_1,undefined4 param_2,int *param_3,HWND param_4,int param_5)

{
  uint uVar1;
  HINSTANCE pHVar2;
  HICON wParam;
  HICON pHVar3;
  HWND hWnd;
  LPCSTR lpIconName;
  bool in_ZF;
  byte bVar4;
  LPCSTR lpIconName_00;
  
  if (in_ZF) {
    __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a2c + 2);
  }
  if (param_5 == 0) {
    __assert(&DAT_2bf79ad0,s____joytest_cpp_2bf79ac0,DAT_2bf79a2c + 3);
  }
  uVar1 = *(uint *)(*param_3 + 8);
  if ((param_3[0xe] != *(int *)(param_5 + 0x20)) && (bVar4 = 0, uVar1 != 0)) {
    do {
      lpIconName_00 = (LPCSTR)((byte)(bVar4 * '\x02') + 0x2711);
      lpIconName = (LPCSTR)((byte)(bVar4 * '\x02') + 0x2712);
      pHVar2 = (HINSTANCE)GetWindowLongA(param_4,-6);
      wParam = LoadIconA(pHVar2,lpIconName_00);
      pHVar2 = (HINSTANCE)GetWindowLongA(param_4,-6);
      pHVar3 = LoadIconA(pHVar2,lpIconName);
      hWnd = GetDlgItem(param_4,bVar4 + 0x1b59);
      if ((*(uint *)(param_5 + 0x20) & 1 << (bVar4 & 0x1f)) == 0) {
        wParam = pHVar3;
      }
      SendMessageA(hWnd,0x170,(WPARAM)wParam,0);
      bVar4 = bVar4 + 1;
    } while (bVar4 < uVar1);
  }
  param_3[0xe] = *(int *)(param_5 + 0x20);
  return;
}


