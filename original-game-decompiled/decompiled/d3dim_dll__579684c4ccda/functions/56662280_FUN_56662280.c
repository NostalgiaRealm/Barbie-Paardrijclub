
/* ==== FUN_56662280 @ 56662280 ==== 
 * signature: LSTATUS __cdecl FUN_56662280(int * param_1, int param_2)
 * body: 56662280-566627ab
 */

LSTATUS __cdecl FUN_56662280(int *param_1,int param_2)

{
  int iVar1;
  LSTATUS LVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined1 uVar8;
  undefined4 *local_2c;
  DWORD local_28;
  HKEY local_24;
  int local_20;
  DWORD local_1c;
  DWORD local_18;
  HKEY local_14;
  int local_10;
  int local_c;
  _FILETIME local_8;
  
  if (*param_1 != 0) {
    FUN_5666d3a0(*param_1);
  }
  *param_1 = 0;
  iVar1 = FUN_5666d310(param_1,0x10c);
  if (iVar1 != 0) {
    return -0x7ff8fff2;
  }
  puVar6 = (undefined4 *)*param_1;
  for (iVar1 = 0x43; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  iVar1 = FUN_5666d310((int *)&local_2c,0x1450);
  if (iVar1 != 0) {
    FUN_5666d3a0(*param_1);
    return -0x7ff8fff2;
  }
  puVar6 = local_2c;
  for (iVar1 = 0x514; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 **)(*param_1 + 0x108) = local_2c;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Driv_56681154,0,0x20019,
                        &local_24);
  if (LVar2 != 0) {
    FUN_5666d3a0(*param_1);
    FUN_5666d3a0((int)local_2c);
    return LVar2;
  }
  local_28 = 0x100;
  RegQueryValueExA(local_24,s_Default_5668114c,(LPDWORD)0x0,&local_1c,(LPBYTE)*param_1,&local_28);
  RegCloseKey(local_24);
  *(undefined4 *)(*param_1 + 0x104) = 0;
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Driv_56681154,0,0x20019,
                        &local_24);
  if (LVar2 == 0) {
    local_28 = 4;
    LVar2 = RegQueryValueExA(local_24,s_SoftwareOnly_5668113c,(LPDWORD)0x0,&local_1c,
                             (LPBYTE)&DAT_56686578,&local_28);
    RegCloseKey(local_24);
    if ((((LVar2 == 0) && (local_1c == 3)) && (local_28 == 1)) && (DAT_56686578 == '\x01')) {
      *(undefined4 *)(*param_1 + 0x104) = 1;
    }
  }
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Driv_56681154,0,8,&local_24);
  if (LVar2 != 0) {
    FUN_5666d3a0(*param_1);
    FUN_5666d3a0((int)local_2c);
    return LVar2;
  }
  local_20 = 0;
  local_18 = 0;
  local_c = 0x1450;
  local_10 = 5;
  iVar1 = 0;
  do {
    local_28 = 0x100;
    LVar2 = RegEnumKeyExA(local_24,local_18,(LPSTR)((int)local_2c + iVar1),&local_28,(LPDWORD)0x0,
                          (LPSTR)0x0,(LPDWORD)0x0,&local_8);
    if (LVar2 != 0) {
      if (LVar2 == 0x103) {
        RegCloseKey(local_24);
        *(int *)(*param_1 + 0x100) = local_20;
        if ((param_2 != 0) && (iVar1 = FUN_56662180(), iVar1 != 0)) {
          pcVar4 = (char *)(local_2c + local_20 * 0x104);
          *(undefined4 *)pcVar4 = s_MMX_Emulation_5668112c._0_4_;
          *(undefined4 *)(pcVar4 + 4) = s_MMX_Emulation_5668112c._4_4_;
          *(undefined4 *)(pcVar4 + 8) = s_MMX_Emulation_5668112c._8_4_;
          *(undefined2 *)(pcVar4 + 0xc) = s_MMX_Emulation_5668112c._12_2_;
          local_2c[local_20 * 0x104 + 0x40] = DAT_56681124;
          *(undefined1 *)(local_2c + local_20 * 0x104 + 0x41) = DAT_56681128;
          pcVar4 = s_Microsoft_Direct3D_MMX_Software_E_566810f8;
          puVar6 = local_2c + local_20 * 0x104 + 0x80;
          for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar6 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            puVar6 = puVar6 + 1;
          }
          *(undefined2 *)puVar6 = *(undefined2 *)pcVar4;
          local_2c[local_20 * 0x104 + 0x100] = 0x881949a1;
          local_2c[local_20 * 0x104 + 0x101] = 0x11d0d6f3;
          local_2c[local_20 * 0x104 + 0x102] = 0xa000ab89;
          local_2c[local_20 * 0x104 + 0x103] = 0x294105c9;
          *(int *)(*param_1 + 0x100) = *(int *)(*param_1 + 0x100) + 1;
        }
        return 0;
      }
      goto LAB_5666268c;
    }
    iVar3 = 0xe;
    bVar7 = true;
    pcVar4 = (char *)((int)local_2c + iVar1);
    pcVar5 = s_MMX_Emulation_5668112c;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (bVar7) {
      local_18 = local_18 + 1;
    }
    else {
      lstrcpyA(&DAT_56686778,s_Software_Microsoft_Direct3D_Driv_56681154);
      lstrcatA(&DAT_56686778,&DAT_566810f4);
      lstrcatA(&DAT_56686778,(LPCSTR)((int)local_2c + iVar1));
      LVar2 = RegOpenKeyExA((HKEY)0x80000002,&DAT_56686778,0,0x20019,&local_14);
      if (LVar2 != 0) goto LAB_5666268c;
      local_28 = 0x100;
      LVar2 = RegQueryValueExA(local_14,&DAT_566810ec,(LPDWORD)0x0,&local_1c,
                               (LPBYTE)((int)local_2c + iVar1 + 0x100),&local_28);
      if (LVar2 != 0) break;
      local_28 = 0x200;
      LVar2 = RegQueryValueExA(local_14,s_Description_566810e0,(LPDWORD)0x0,&local_1c,
                               (LPBYTE)((int)local_2c + iVar1 + 0x200),&local_28);
      if (LVar2 != 0) {
        *(undefined1 *)((int)local_2c + iVar1 + 0x200) = 0;
      }
      local_28 = 0x10;
      LVar2 = RegQueryValueExA(local_14,&DAT_566810d8,(LPDWORD)0x0,&local_1c,
                               (LPBYTE)((int)local_2c + iVar1 + 0x400),&local_28);
      uVar8 = LVar2 == 0;
      if (!(bool)uVar8) break;
      RegCloseKey(local_14);
      iVar3 = 0x10;
      pcVar4 = (char *)((int)local_2c + iVar1 + 0x400);
      pcVar5 = &DAT_566808e0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar8 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar8);
      if ((bool)uVar8) {
        *(undefined1 *)((int)local_2c + iVar1 + 0x103) = 0;
      }
      iVar1 = iVar1 + 0x410;
      local_20 = local_20 + 1;
      local_18 = local_18 + 1;
      if (local_10 < local_20) {
        local_10 = local_10 + 5;
        local_c = local_c + 0x1450;
        iVar3 = FUN_5666d350((int *)&local_2c,local_c);
        if (iVar3 != 0) {
          LVar2 = -0x7ff8fff2;
          goto LAB_5666268c;
        }
        *(undefined4 **)(*param_1 + 0x108) = local_2c;
      }
    }
  } while (LVar2 == 0);
  RegCloseKey(local_14);
LAB_5666268c:
  RegCloseKey(local_24);
  FUN_5666d3a0(*param_1);
  FUN_5666d3a0((int)local_2c);
  return LVar2;
}


