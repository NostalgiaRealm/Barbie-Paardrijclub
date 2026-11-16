
/* ==== FUN_2bf61c30 @ 2bf61c30 ==== 
 * signature: undefined __cdecl FUN_2bf61c30(int * param_1, HWND param_2)
 * body: 2bf61c30-2bf61d6a
 */

void __cdecl FUN_2bf61c30(int *param_1,HWND param_2)

{
  byte bVar1;
  undefined3 extraout_var;
  HWND hWnd;
  UINT UVar2;
  HINSTANCE hInstance;
  uint uVar3;
  BOOL bEnable;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7914c + 1);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf7914c + 2);
  }
  bVar1 = FUN_2bf61d70((int)param_1);
  if (param_1[0x4f] == CONCAT31(extraout_var,bVar1)) {
    return;
  }
  param_1[0x4f] = CONCAT31(extraout_var,bVar1);
  if ((bVar1 & 2) == 0) {
    param_1[3] = param_1[3] & 0xfffffffe;
    CheckDlgButton(param_2,0x302d,0);
  }
  FUN_2bf61e90(param_1,param_2,bVar1 & 1);
  hWnd = GetDlgItem(param_2,0x302d);
  if (((bVar1 & 1) == 0) || (bEnable = 1, (bVar1 & 2) == 0)) {
    bEnable = 0;
  }
  EnableWindow(hWnd,bEnable);
  if ((bVar1 & 1) == 0) {
    lpBuffer = local_100;
    cchBufferMax = 0x100;
    UVar2 = joyGetNumDevs();
    UVar2 = (-(uint)(UVar2 == 0) & 0x8c) + 0x1810;
    hInstance = (HINSTANCE)FUN_2bf66bf0();
    LoadStringA(hInstance,UVar2,lpBuffer,cchBufferMax);
    if ((bVar1 & 1) != 0) goto LAB_2bf61d2c;
  }
  else {
LAB_2bf61d2c:
    FUN_2bf61e60(param_2,param_1[0x1b]);
    if ((bVar1 & 1) != 0) {
      uVar3 = param_1[3] | 2;
      goto LAB_2bf61d4b;
    }
  }
  uVar3 = param_1[3] & 0xfffffffd;
LAB_2bf61d4b:
  param_1[3] = uVar3;
  FUN_2bf611e0(param_1);
  FUN_2bf61050((int)param_1);
  return;
}


