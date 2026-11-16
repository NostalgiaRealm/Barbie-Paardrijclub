
/* ==== FUN_2bf62b80 @ 2bf62b80 ==== 
 * signature: undefined __cdecl FUN_2bf62b80(int * param_1)
 * body: 2bf62b80-2bf63229
 */

void __cdecl FUN_2bf62b80(int *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  LSTATUS LVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  LPBYTE pBVar19;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined3 extraout_var_14;
  int *piVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  int *piVar25;
  int iVar26;
  LPSTR pCVar27;
  int *piVar28;
  DWORD local_1bc;
  HKEY local_1b8;
  DWORD local_1b4;
  int local_1b0;
  DWORD local_1ac;
  LPSTR local_1a8;
  DWORD local_1a4;
  DWORD local_1a0;
  HKEY local_19c;
  DWORD local_198 [4];
  undefined4 local_188;
  undefined4 local_184;
  _FILETIME local_180;
  int local_178 [30];
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79744 + 1);
  }
  iVar23 = 0xc;
  param_1[2] = 0;
  LVar15 = RegOpenKeyA((HKEY)0x80000002,s_System_CurrentControlSet_Control_2bf799c8,&local_19c);
  if (LVar15 == 0) {
    local_198[1] = 0x100;
    LVar15 = RegQueryInfoKeyA(local_19c,local_100,local_198 + 1,(LPDWORD)0x0,local_198,&local_1a0,
                              &local_1ac,&local_1ac,&local_1ac,&local_1ac,&local_1ac,&local_180);
    if (LVar15 == 0) {
      iVar16 = FUN_2bf61030(local_198[0] * 0x78);
      param_1[1] = iVar16;
      if (iVar16 != 0) {
        param_1[2] = local_198[0];
        iVar23 = local_198[0] + 0xc;
      }
      local_1a0 = local_1a0 + 1;
    }
  }
  puVar17 = (undefined4 *)FUN_2bf61030(iVar23 * 0x70);
  *param_1 = (int)puVar17;
  if (puVar17 == (undefined4 *)0x0) {
    *param_1 = (int)&DAT_2bf79160;
    return;
  }
  puVar24 = &DAT_2bf79160;
  for (iVar16 = 0x150; iVar16 != 0; iVar16 = iVar16 + -1) {
    *puVar17 = *puVar24;
    puVar24 = puVar24 + 1;
    puVar17 = puVar17 + 1;
  }
  if (0xc < iVar23) {
    local_1b0 = 0;
    local_1a4 = 0;
    local_1a8 = (LPSTR)FUN_2bf61030(local_1a0);
    if (local_1a8 == (LPSTR)0x0) {
      local_1a0 = 0x100;
      local_1a8 = local_100;
    }
    LVar15 = RegEnumKeyA(local_19c,0,local_1a8,local_1a0);
    if (LVar15 == 0) {
      local_178[0] = 0;
      local_1bc = 0;
      do {
        LVar15 = RegOpenKeyA(local_19c,local_1a8,&local_1b8);
        if ((LVar15 == 0) &&
           (LVar15 = RegQueryInfoKeyA(local_1b8,local_100,local_198 + 1,(LPDWORD)0x0,&local_1ac,
                                      &local_1ac,&local_1ac,&local_1ac,&local_1ac,&local_1b4,
                                      &local_1ac,&local_180), LVar15 == 0)) {
          uVar21 = 0xffffffff;
          pCVar27 = local_1a8;
          do {
            if (uVar21 == 0) break;
            uVar21 = uVar21 - 1;
            cVar1 = *pCVar27;
            pCVar27 = pCVar27 + 1;
          } while (cVar1 != '\0');
          uVar18 = FUN_2bf61030(~uVar21);
          *(undefined4 *)(param_1[1] + local_1bc) = uVar18;
          pBVar19 = (LPBYTE)FUN_2bf61030(local_1b4 + 1);
          pCVar27 = *(LPSTR *)(param_1[1] + local_1bc);
          if ((pCVar27 == (LPSTR)0x0) || (pBVar19 == (LPBYTE)0x0)) {
            FUN_2bf61040(pCVar27);
          }
          else {
            lstrcpyA(pCVar27,local_1a8);
            local_198[2] = 8;
            LVar15 = RegQueryValueExA(local_1b8,s_OEMData_2bf799c0,(LPDWORD)0x0,local_198 + 3,
                                      (LPBYTE)&local_188,local_198 + 2);
            if (((LVar15 == 0) && (local_198[3] == 3)) && (local_198[2] == 8)) {
              iVar23 = param_1[1];
              *(undefined4 *)(iVar23 + local_1bc + 0x70) = local_188;
              *(undefined4 *)(iVar23 + local_1bc + 0x74) = local_184;
            }
            bVar2 = FUN_2bf63230(local_1b8,s_OEMCallout_2bf799b4,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 8));
            iVar23 = 0;
            bVar3 = FUN_2bf63230(local_1b8,s_OEMName_2bf799ac,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 4));
            uVar21 = CONCAT31(extraout_var,bVar2) | CONCAT31(extraout_var_00,bVar3);
            do {
              iVar16 = local_178[0] + iVar23;
              iVar23 = iVar23 + 1;
              bVar2 = FUN_2bf63230(local_1b8,*(LPCSTR *)(iVar23 * 4 + 0x2bf7969c),pBVar19,local_1b4,
                                   (undefined4 *)(param_1[1] + iVar16 * 4 + 0x40));
              uVar21 = uVar21 | CONCAT31(extraout_var_01,bVar2);
            } while (iVar23 < 0xc);
            bVar2 = FUN_2bf63230(local_1b8,s_OEMXYLabel_2bf799a0,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0xc));
            bVar3 = FUN_2bf63230(local_1b8,s_OEMZLabel_2bf79994,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x10));
            bVar4 = FUN_2bf63230(local_1b8,s_OEMRLabel_2bf79988,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x14));
            bVar5 = FUN_2bf63230(local_1b8,s_OEMULabel_2bf7997c,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x18));
            bVar6 = FUN_2bf63230(local_1b8,s_OEMVLabel_2bf79970,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x1c));
            bVar7 = FUN_2bf63230(local_1b8,s_OEMPOVLabel_2bf79964,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x20));
            bVar8 = FUN_2bf63230(local_1b8,s_OEMTestMoveDesc_2bf79954,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x24));
            bVar9 = FUN_2bf63230(local_1b8,s_OEMTestButtonDesc_2bf79940,pBVar19,local_1b4,
                                 (undefined4 *)(param_1[1] + local_1bc + 0x28));
            bVar10 = FUN_2bf63230(local_1b8,s_OEMTestMoveCap_2bf79930,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x2c));
            bVar11 = FUN_2bf63230(local_1b8,s_OEMTestButtonCap_2bf7991c,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x30));
            bVar12 = FUN_2bf63230(local_1b8,s_OEMTestWinCap_2bf7990c,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x34));
            bVar13 = FUN_2bf63230(local_1b8,s_OEMCalCap_2bf79900,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x38));
            bVar14 = FUN_2bf63230(local_1b8,s_OEMCalWinCap_2bf798f0,pBVar19,local_1b4,
                                  (undefined4 *)(param_1[1] + local_1bc + 0x3c));
            if (((((((((((((uVar21 == 0 && CONCAT31(extraout_var_02,bVar2) == 0) &&
                          CONCAT31(extraout_var_03,bVar3) == 0) &&
                         CONCAT31(extraout_var_04,bVar4) == 0) &&
                        CONCAT31(extraout_var_05,bVar5) == 0) &&
                       CONCAT31(extraout_var_06,bVar6) == 0) && CONCAT31(extraout_var_07,bVar7) == 0
                      ) && CONCAT31(extraout_var_08,bVar8) == 0) &&
                    CONCAT31(extraout_var_09,bVar9) == 0) && CONCAT31(extraout_var_10,bVar10) == 0)
                  && CONCAT31(extraout_var_11,bVar11) == 0) && CONCAT31(extraout_var_12,bVar12) == 0
                 ) && CONCAT31(extraout_var_13,bVar13) == 0) &&
                CONCAT31(extraout_var_14,bVar14) == 0) {
              local_178[0] = local_178[0] + 0x1e;
              local_1bc = local_1bc + 0x78;
              local_1b0 = local_1b0 + 1;
            }
            else {
              FUN_2bf63320((int)param_1,local_1b0);
            }
          }
          FUN_2bf61040(pBVar19);
          RegCloseKey(local_1b8);
        }
        local_1a4 = local_1a4 + 1;
        LVar15 = RegEnumKeyA(local_19c,local_1a4,local_1a8,local_1a0);
      } while (LVar15 == 0);
    }
    param_1[2] = local_1b0;
    if (0 < local_1b0) {
      local_1bc = 0;
      local_1b0 = 0;
      do {
        local_1a4 = local_1bc;
        iVar23 = local_1b0;
        if ((int)local_1bc < param_1[2]) {
          do {
            iVar16 = lstrcmpA(*(LPCSTR *)(local_1b0 + 4 + param_1[1]),
                              *(LPCSTR *)(iVar23 + 4 + param_1[1]));
            if (0 < iVar16) {
              iVar16 = param_1[1];
              piVar20 = (int *)(local_1b0 + iVar16);
              piVar25 = piVar20;
              piVar28 = local_178;
              for (iVar22 = 0x1e; iVar22 != 0; iVar22 = iVar22 + -1) {
                *piVar28 = *piVar25;
                piVar25 = piVar25 + 1;
                piVar28 = piVar28 + 1;
              }
              piVar25 = (int *)(iVar23 + iVar16);
              for (iVar22 = 0x1e; iVar22 != 0; iVar22 = iVar22 + -1) {
                *piVar20 = *piVar25;
                piVar25 = piVar25 + 1;
                piVar20 = piVar20 + 1;
              }
              piVar25 = local_178;
              piVar20 = (int *)(param_1[1] + iVar23);
              for (iVar16 = 0x1e; iVar16 != 0; iVar16 = iVar16 + -1) {
                *piVar20 = *piVar25;
                piVar25 = piVar25 + 1;
                piVar20 = piVar20 + 1;
              }
            }
            local_1a4 = local_1a4 + 1;
            iVar23 = iVar23 + 0x78;
          } while ((int)local_1a4 < param_1[2]);
        }
        local_1b0 = local_1b0 + 0x78;
        local_1bc = local_1bc + 1;
      } while ((int)local_1bc < param_1[2]);
      iVar23 = 0;
      if (0 < param_1[2]) {
        local_178[0] = 0;
        do {
          iVar16 = iVar23 + 0xc;
          iVar26 = ((iVar23 * 8 + 0x60) - iVar16) * 0x10;
          puVar17 = (undefined4 *)(*param_1 + iVar26);
          for (iVar22 = 0x1c; iVar22 != 0; iVar22 = iVar22 + -1) {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
          }
          iVar22 = *param_1;
          iVar23 = iVar23 + 1;
          uVar18 = *(undefined4 *)(param_1[1] + local_178[0] + 0x74);
          *(undefined4 *)(iVar22 + iVar26) = *(undefined4 *)(param_1[1] + local_178[0] + 0x70);
          ((undefined4 *)(iVar22 + iVar26))[1] = uVar18;
          *(undefined4 *)(*param_1 + 8 + iVar26) = 6;
          local_178[0] = local_178[0] + 0x78;
          *(int *)(*param_1 + 0x68 + iVar26) = iVar16;
        } while (iVar23 < param_1[2]);
      }
    }
    if (local_1a8 != local_100) {
      FUN_2bf61040(local_1a8);
    }
  }
  return;
}


