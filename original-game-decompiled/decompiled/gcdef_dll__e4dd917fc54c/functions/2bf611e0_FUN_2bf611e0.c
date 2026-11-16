
/* ==== FUN_2bf611e0 @ 2bf611e0 ==== 
 * signature: undefined __cdecl FUN_2bf611e0(int * param_1)
 * body: 2bf611e0-2bf61395
 */

void __cdecl FUN_2bf611e0(int *param_1)

{
  BYTE BVar1;
  HKEY hKey;
  int iVar2;
  uint uVar3;
  BYTE *pBVar4;
  BYTE *local_304;
  CHAR local_300 [256];
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79110 + 9);
  }
  hKey = FUN_2bf613a0(param_1);
  if (hKey == (HKEY)0x0) {
    __assert(&DAT_2bf797f0,s____joycpl_cpp_2bf79818,DAT_2bf79110 + 0xc);
  }
  else {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79110 + 0x15);
    }
    if ((param_1[3] & 4U) != 0) {
      local_304 = *(BYTE **)(param_1[0x1b] * 0x78 + -0x5a0 + *(int *)(iVar2 + 4));
    }
    wsprintfA(local_100,s_Joystick_dConfiguration_2bf797f8,param_1[0x4e] + 1);
    wsprintfA(local_200,s_Joystick_dOEMName_2bf797dc,param_1[0x4e] + 1);
    wsprintfA(local_300,s_Joystick_dOEMCallout_2bf797c4,param_1[0x4e] + 1);
    RegSetValueExA(hKey,local_100,0,3,(BYTE *)(param_1 + 1),0x70);
    if ((param_1[3] & 4U) == 0) {
      RegDeleteValueA(hKey,local_200);
      RegDeleteValueA(hKey,local_300);
    }
    else {
      uVar3 = 0xffffffff;
      pBVar4 = local_304;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        BVar1 = *pBVar4;
        pBVar4 = pBVar4 + 1;
      } while (BVar1 != '\0');
      RegSetValueExA(hKey,local_200,0,1,local_304,~uVar3);
      pBVar4 = *(BYTE **)(*(int *)(iVar2 + 4) + 8 + (param_1[0x1b] * 8 + -0x60) * 0xf);
      if (*pBVar4 == '\0') {
        RegDeleteValueA(hKey,local_300);
      }
      else {
        iVar2 = lstrlenA((LPCSTR)pBVar4);
        RegSetValueExA(hKey,local_300,0,1,pBVar4,iVar2 + 1);
      }
    }
    RegCloseKey(hKey);
  }
  return;
}


