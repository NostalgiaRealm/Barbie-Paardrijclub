
/* ==== FUN_2bf63cc0 @ 2bf63cc0 ==== 
 * signature: bool __cdecl FUN_2bf63cc0(HWND param_1)
 * body: 2bf63cc0-2bf63e14
 */

bool __cdecl FUN_2bf63cc0(HWND param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *dwNewLong;
  HWND hWnd;
  UINT_PTR UVar3;
  uint uVar4;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 7);
  }
  iVar2 = FUN_2bf66bf0();
  if (iVar2 == 0) {
    __assert(s_hinst_2bf79ad4,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 10);
  }
  dwNewLong = (undefined4 *)FUN_2bf61030(0x4c);
  if (dwNewLong == (undefined4 *)0x0) {
    __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 0xf);
  }
  SetWindowLongA(param_1,8,(LONG)dwNewLong);
  piVar1 = DAT_2bf7ba7c;
  if (dwNewLong != (undefined4 *)0x0) {
    if (DAT_2bf7ba7c == (int *)0x0) {
      __assert(&DAT_2bf79814,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 0x15);
    }
    *dwNewLong = piVar1;
    dwNewLong[2] = param_1;
    FUN_2bf66110(piVar1,param_1,1);
    if ((uint *)(piVar1 + 1) == (uint *)0x0) {
      __assert(&DAT_2bf798bc,s____joytest_cpp_2bf79ac0,DAT_2bf79a34 + 0x46);
    }
    uVar4 = piVar1[2];
    dwNewLong[5] = 1;
    if (2 < uVar4) {
      dwNewLong[5] = 0;
    }
    for (uVar4 = piVar1[2]; uVar4 < 0x20; uVar4 = uVar4 + 1) {
      hWnd = GetDlgItem(param_1,uVar4 + 0x1b59);
      ShowWindow(hWnd,0);
    }
    FUN_2bf662e0((uint *)(piVar1 + 1),param_1);
    UVar3 = SetTimer(param_1,1,0x19,(TIMERPROC)0x0);
    dwNewLong[3] = UVar3;
    dwNewLong[4] = 1;
    return (bool)('\x01' - (dwNewLong[3] == 0));
  }
  return false;
}


