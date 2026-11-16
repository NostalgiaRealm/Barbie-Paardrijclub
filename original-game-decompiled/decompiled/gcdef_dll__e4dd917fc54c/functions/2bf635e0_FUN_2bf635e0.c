
/* ==== FUN_2bf635e0 @ 2bf635e0 ==== 
 * signature: undefined4 __stdcall FUN_2bf635e0(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bf635e0-2bf63a04
 */

undefined4 FUN_2bf635e0(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  byte bVar1;
  HLOCAL pvVar2;
  LONG LVar3;
  undefined3 extraout_var;
  int *piVar4;
  MMRESULT MVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  bool bVar10;
  HKEY local_310;
  DWORD local_30c;
  joyinfoex_tag local_308;
  byte local_2d4 [64];
  CHAR local_294 [256];
  tagJOYCAPSA local_194;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 3);
  }
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      LVar3 = GetWindowLongA(param_1,8);
      if (LVar3 == 0) {
        __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0x80);
      }
      FUN_2bf665e0(LVar3 + 0x18,1);
      return 0;
    }
    if (param_2 != 2) {
      return 0;
    }
    pvVar2 = (HLOCAL)GetWindowLongA(param_1,8);
    if (pvVar2 == (HLOCAL)0x0) {
      __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0x4a);
    }
    FUN_2bf61040(pvVar2);
    FUN_2bf611e0(DAT_2bf7ba7c);
    FUN_2bf61050((int)DAT_2bf7ba7c);
    return 0;
  }
  switch(param_2) {
  case 0x4e:
    if (*(int *)(param_4 + 8) == -0xc9) {
      KillTimer(param_1,1);
      return 1;
    }
    if (*(int *)(param_4 + 8) == -200) {
      LVar3 = GetWindowLongA(param_1,8);
      if (LVar3 == 0) {
        __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0x6d);
      }
      *(undefined4 *)(LVar3 + 0x10) = 1;
      FUN_2bf63cc0(param_1);
      return 1;
    }
    return 1;
  case 0x7b:
    FUN_2bf63e20(param_3);
    return 1;
  case 0x110:
    FUN_2bf679c0(0,&DAT_2bf79a3c);
    DAT_2bf7ba7c[0x4e] = (uint)DAT_2bf7bb64;
    FUN_2bf611e0(DAT_2bf7ba7c);
    FUN_2bf61050((int)DAT_2bf7ba7c);
    bVar10 = FUN_2bf63cc0(param_1);
    if (CONCAT31(extraout_var,bVar10) == 0) {
      EndDialog(param_1,0);
    }
    break;
  case 0x111:
    LVar3 = GetWindowLongA(param_1,8);
    if (LVar3 == 0) {
      __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0x8b);
    }
    uVar9 = (uint)param_3 & 0xffff;
    if ((uVar9 != 0) && (uVar9 < 3)) {
      if (*(int *)(LVar3 + 0xc) != 0) {
        KillTimer(param_1,1);
      }
      EndDialog(param_1,(uint)(uVar9 == 1));
    }
    break;
  case 0x113:
    piVar4 = (int *)GetWindowLongA(param_1,8);
    if (piVar4 == (int *)0x0) {
      __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a38 + 0xe);
    }
    if (piVar4[4] == 0) {
      return 0;
    }
    piVar4[4] = 0;
    local_308.dwSize = 0x34;
    local_308.dwFlags = 0x4ff;
    MVar5 = joyGetPosEx(*(UINT *)(*piVar4 + 0x138),&local_308);
    if (DAT_2bf79a24 == 0) {
LAB_2bf639a7:
      if (MVar5 != 0) goto LAB_2bf639e2;
      FUN_2bf66630((int *)*piVar4,param_1,(int)&local_308,(int)(piVar4 + 6),0x1f);
      FUN_2bf63af0(piVar4,param_1,(int)&local_308);
      FUN_2bf63c10((int)piVar4,(int)param_1,(int)&local_308.dwYpos);
    }
    else {
      if (MVar5 == 0) {
        local_30c = 0x40;
        joyGetDevCapsA(*(UINT_PTR *)(*piVar4 + 0x138),&local_194,0x194);
        wsprintfA(local_294,s__s__s__s_2bf79a5c,s_System_CurrentControlSet_Control_2bf79a68,
                  local_194.szRegKey,s_CurrentJoystickSettings_2bf79aa4);
        RegOpenKeyA((HKEY)0x80000002,local_294,&local_310);
        wsprintfA(local_294,s_Joystick_dOEMName_2bf797dc,1);
        RegQueryValueExA(local_310,local_294,(LPDWORD)0x0,(LPDWORD)0x0,local_2d4,&local_30c);
        RegCloseKey(local_310);
        pbVar7 = local_2d4;
        pcVar8 = s_Microsoft_SideWinder_3D_Pro_2bf79a40;
        do {
          bVar1 = *pbVar7;
          bVar10 = bVar1 < (byte)*pcVar8;
          if (bVar1 != *pcVar8) {
LAB_2bf63999:
            iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_2bf6399e;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar10 = bVar1 < (byte)pcVar8[1];
          if (bVar1 != pcVar8[1]) goto LAB_2bf63999;
          pbVar7 = pbVar7 + 2;
          pcVar8 = pcVar8 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_2bf6399e:
        if (iVar6 != 0) {
          MVar5 = 0xa7;
        }
        goto LAB_2bf639a7;
      }
LAB_2bf639e2:
      iVar6 = FUN_2bf66400(param_1);
      if (iVar6 == 0) {
        return 0;
      }
    }
    piVar4[4] = 1;
  }
  return 0;
}


