
/* ==== FUN_0040a178 @ 0040a178 ==== 
 * signature: undefined __register FUN_0040a178(int * param_1, char param_2, undefined * param_3)
 * body: 0040a178-0040a8be
 */

void FUN_0040a178(int *param_1,char param_2,undefined *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  LPCSTR lpPathName;
  LSTATUS LVar5;
  int iVar6;
  undefined4 uVar7;
  undefined *dwItem1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *extraout_ECX_06;
  undefined1 *extraout_ECX_07;
  undefined1 *extraout_ECX_08;
  undefined1 *extraout_ECX_09;
  undefined1 *puVar8;
  HKEY extraout_ECX_10;
  HKEY extraout_ECX_11;
  HKEY extraout_ECX_12;
  HKEY extraout_ECX_13;
  HKEY extraout_ECX_14;
  HKEY extraout_ECX_15;
  HKEY extraout_ECX_16;
  HKEY extraout_ECX_17;
  HKEY pHVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar10;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  int *piVar11;
  INT IVar12;
  undefined4 *in_FS_OFFSET;
  bool bVar13;
  undefined1 uVar14;
  int **ppiVar15;
  LPCVOID dwItem2;
  undefined4 uStack_1b0;
  code *pcStack_1ac;
  undefined1 *puStack_1a8;
  uint local_198;
  undefined1 local_194;
  byte local_190 [256];
  LPCSTR local_90;
  uint *local_8c;
  HKEY local_88;
  int *local_84;
  uint *local_80;
  int *local_7c;
  int local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  char local_66;
  undefined1 local_65;
  code *local_64;
  char *local_60;
  LPCSTR local_5c;
  LPCSTR local_58;
  uint *local_38;
  undefined *local_34;
  undefined *local_30;
  uint *local_2c;
  int *local_10;
  int *local_c;
  char local_5;
  
  local_8c = (uint *)0x0;
  local_90 = (LPCSTR)0x0;
  local_80 = (uint *)0x0;
  puStack_1a8 = (undefined1 *)0x40a1b0;
  local_64 = (code *)param_3;
  local_c = param_1;
  local_5 = param_2;
  FUN_00403730(&local_38,(char *)FUN_00401000,10);
  pcStack_1ac = thunk_FUN_00402ddc;
  uStack_1b0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1b0;
  local_65 = 1;
  *(undefined1 *)(local_c + 6) = 0;
  local_66 = '\0';
  local_6c = (int *)0x0;
  local_74 = (int *)0x0;
  local_70 = (int *)0x0;
  puStack_1a8 = &stack0xfffffffc;
  local_10 = (int *)FUN_004028dc(0x408404,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  uVar7 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe44;
  local_6c = (int *)FUN_004028dc(0x408404,1,extraout_ECX_00);
  local_74 = (int *)FUN_004028dc(0x408404,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                 extraout_ECX_01);
  if (local_64 != (code *)0x0) {
    local_70 = (int *)FUN_004028dc(0x408404,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                                   extraout_ECX_02);
  }
  local_78 = local_c[3];
  local_7c = (int *)local_c[2];
  do {
    if (local_7c == (int *)0x0) {
      local_c[1] = 0;
      (**(code **)(*local_c + 8))(local_c,local_78,local_c[3]);
      if (local_66 != '\0') {
        SHChangeNotify(0x8000000,0,(LPCVOID)0x0,(LPCVOID)0x0);
      }
      if (local_64 != (code *)0x0) {
        (*local_64)();
        iVar6 = local_70[2];
        if (-1 < iVar6 + -1) {
          local_84 = (int *)0x0;
          do {
            FUN_00409848((int)local_70,(int)local_84,(int *)&local_8c);
            FUN_00409b40(local_8c,(int)local_74,0);
            local_84 = (int *)((int)local_84 + 1);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      *in_FS_OFFSET = uVar7;
      FUN_00402904(local_70);
      FUN_00402904(local_74);
      iVar6 = local_10[2];
      if (-1 < iVar6 + -1) {
        local_84 = (int *)0x0;
        do {
          FUN_00409848((int)local_10,(int)local_84,(int *)&local_8c);
          uVar7 = FUN_004072d0((LPCSTR)local_8c);
          if ((char)uVar7 != '\0') {
            dwItem2 = (LPCVOID)0x0;
            FUN_00409848((int)local_10,(int)local_84,(int *)&local_8c);
            dwItem1 = FUN_004034b0((undefined *)local_8c);
            SHChangeNotify(0x1000,0x1001,dwItem1,dwItem2);
          }
          local_84 = (int *)((int)local_84 + 1);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      FUN_00402904(local_6c);
      FUN_00402904(local_10);
      return;
    }
    (**(code **)(*local_c + 8))(local_c,local_78,local_c[3]);
    puVar8 = &stack0xfffffffc;
    FUN_0040a124((int)local_7c,extraout_EDX_02,extraout_ECX_03,(int)&stack0xfffffffc);
    pcVar1 = local_60;
    uVar10 = 0;
    ppiVar15 = (int **)*in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xfffffe38;
    uVar3 = (uint)*(ushort *)(local_7c + 4);
    if (uVar3 < 0x87) {
      if (uVar3 == 0x86) {
        iVar6 = FUN_00407900((HKEY)local_7c[2],local_60);
        if ((iVar6 != 0) && (iVar6 != 2)) {
          local_65 = 0;
        }
      }
      else if (uVar3 < 0x83) {
        if (uVar3 == 0x82) {
          FUN_0040320c((int *)&local_80,(int)local_34);
          if ((local_5 != '\0') || (pHVar9 = extraout_ECX_10, local_80 == (uint *)0x0)) {
            FUN_0040320c((int *)&local_80,(int)local_38);
            pHVar9 = extraout_ECX_11;
          }
          if ((local_5 == '\0') && ((*(byte *)(local_7c + 2) & 1) != 0)) {
            uVar14 = (*(byte *)(local_7c + 2) & 8) == 0;
            if (!(bool)uVar14) {
              FUN_00408d50((undefined *)local_38);
            }
            FUN_004033fc(local_80,local_38);
            if (!(bool)uVar14) {
              uVar3 = local_7c[2];
              cVar2 = FUN_00409f60((LPCSTR)local_80,(uVar3 & 0x20) != 0,(uVar3 & 0x80) != 0,
                                   (uVar3 & 0x100) != 0,(int)&stack0xfffffffc);
              if (cVar2 == '\0') {
                local_65 = 0;
              }
            }
          }
          else if ((*(byte *)(local_7c + 2) & 8) == 0) {
LAB_0040a5aa:
            bVar13 = (*(byte *)(local_7c + 2) & 0x10) == 0;
            if ((!bVar13) && (FUN_004033fc(local_80,local_38), pHVar9 = extraout_ECX_14, bVar13)) {
              FUN_00409560((LPCSTR)local_38,'\x01');
              pHVar9 = extraout_ECX_15;
            }
            bVar13 = (*(byte *)(local_7c + 2) & 0x40) == 0;
            if ((!bVar13) && (FUN_004033fc(local_80,local_38), pHVar9 = extraout_ECX_16, bVar13)) {
              FUN_004098c8((undefined *)local_38);
              pHVar9 = extraout_ECX_17;
            }
            if ((*(byte *)(local_7c + 2) & 4) != 0) {
              FUN_004096dc(local_30,(undefined *)local_2c,pHVar9);
            }
            if ((local_5 != '\0') || ((*(byte *)(local_7c + 2) & 2) == 0)) {
              uVar3 = local_7c[2];
              cVar2 = FUN_00409f60((LPCSTR)local_80,(uVar3 & 0x20) != 0,(uVar3 & 0x80) != 0,
                                   (uVar3 & 0x100) != 0,(int)&stack0xfffffffc);
              if (cVar2 == '\0') {
                local_65 = 0;
              }
            }
          }
          else {
            cVar2 = FUN_00408d50((undefined *)local_38);
            if (cVar2 != '\0') {
              uVar10 = FUN_004072bc((LPCSTR)local_80);
              bVar13 = (char)uVar10 == '\0';
              if ((!bVar13) &&
                 ((FUN_004033fc(local_80,local_38), pHVar9 = extraout_ECX_12, !bVar13 ||
                  (cVar2 = (**(code **)*local_c)(local_c,local_38), pHVar9 = extraout_ECX_13,
                  cVar2 != '\0')))) goto LAB_0040a5aa;
            }
          }
        }
        else if (uVar3 == 1) {
          FUN_0040320c((int *)&local_90,0x40aa80);
          FUN_004032f4((int *)&local_90,local_38);
          FUN_00407fa8(0xa9,local_90,(int *)&local_8c);
          iVar6 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),local_8c);
          FUN_00402e94(iVar6);
        }
        else if (1 < uVar3 - 0x10) {
          if (uVar3 == 0x80) {
            piVar11 = local_7c;
            if (local_5 != '\0') {
              do {
                if ((short)piVar11[4] == 0x80) {
                  *(undefined2 *)(piVar11 + 4) = 0xfff0;
                  FUN_0040a124((int)piVar11,uVar10,puVar8,(int)&stack0xfffffffc);
                  if ((local_2c == (uint *)0x0) ||
                     (iVar6 = FUN_00409864((int)local_6c,local_2c), puVar8 = extraout_ECX_04,
                     uVar10 = extraout_EDX_04, iVar6 == -1)) {
                    IVar12 = 1;
                    uVar3 = piVar11[2];
                    if ((uVar3 & 8) == 0) {
                      if ((uVar3 & 0x10) == 0) {
                        if ((uVar3 & 0x40) != 0) {
                          IVar12 = 0;
                        }
                      }
                      else {
                        IVar12 = 3;
                      }
                    }
                    else {
                      IVar12 = 7;
                    }
                    if ((uVar3 & 4) == 0) {
                      if (((*(byte *)(piVar11 + 2) & 0x20) == 0) ||
                         (uVar4 = FUN_004072bc((LPCSTR)local_38), puVar8 = extraout_ECX_05,
                         uVar10 = extraout_EDX_05, (char)uVar4 != '\0')) {
                        ppiVar15 = &local_84;
                        cVar2 = FUN_00409028((LPCSTR)local_38,(int)local_34,local_30,
                                             (LPDWORD)ppiVar15,FUN_00409e38,(WORD)IVar12,
                                             (piVar11[2] & 2U) != 0,(piVar11[2] & 1U) == 0);
                        puVar8 = extraout_ECX_06;
                        uVar10 = extraout_EDX_06;
                        if (cVar2 == '\0') {
                          local_65 = 0;
                        }
                      }
                    }
                    else if (((*(byte *)(piVar11 + 2) & 0x20) == 0) ||
                            (uVar4 = FUN_004072e4((LPCSTR)local_38), puVar8 = extraout_ECX_07,
                            uVar10 = extraout_EDX_07, (char)uVar4 != '\0')) {
                      ppiVar15 = &local_84;
                      cVar2 = FUN_004092c0((LPCSTR)local_38,local_34,local_30,ppiVar15,IVar12);
                      puVar8 = extraout_ECX_08;
                      uVar10 = extraout_EDX_08;
                      if (cVar2 == '\0') {
                        local_65 = 0;
                      }
                    }
                    if (local_2c != (uint *)0x0) {
                      FUN_00409794((int)local_6c,local_2c);
                      puVar8 = extraout_ECX_09;
                      uVar10 = extraout_EDX_09;
                    }
                  }
                }
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
          }
          else {
            if (uVar3 != 0x81) goto LAB_0040a862;
            if ((local_5 != '\0') || ((*(byte *)(local_7c + 2) & 1) == 0)) {
              FUN_00407638((int *)&local_8c);
              lpPathName = FUN_004034b0((undefined *)local_8c);
              SetCurrentDirectoryA(lpPathName);
              uVar3 = local_7c[2];
              ppiVar15 = &local_74;
              cVar2 = FUN_00408b24((LPCSTR)local_38,(uVar3 & 2) != 0,(uVar3 & 4) != 0,ppiVar15,
                                   FUN_00409e24,(uVar3 & 8) != 0);
              if ((cVar2 != '\0') && (((local_7c[2] & 2U) != 0 && ((local_7c[2] & 0x10U) != 0)))) {
                SHChangeNotify(0x10,1,local_60,(LPCVOID)0x0);
                FUN_0040709c((LPCSTR)local_38,(int *)&local_90);
                FUN_00407540(local_90,(int *)&local_8c);
                FUN_004097c4((int)local_10,local_8c);
              }
            }
          }
        }
      }
      else if (uVar3 != 0x83) {
        if (uVar3 == 0x84) {
          FUN_00402824((char *)local_190,local_60);
          bVar13 = local_190[0] + 1 == 0;
          FUN_004026d4((int *)local_190,(int *)&DAT_0040aa90,local_190[0] + 1);
          if (bVar13) {
            WriteProfileStringA(local_5c,local_58,(LPCSTR)0x0);
          }
          else {
            WritePrivateProfileStringA(local_5c,local_58,(LPCSTR)0x0,pcVar1);
          }
        }
        else {
          if (uVar3 != 0x85) goto LAB_0040a862;
          if (((*(byte *)(local_7c + 2) & 1) == 0) ||
             (bVar13 = FUN_00409cc4(local_5c,local_60), bVar13)) {
            pcVar1 = local_60;
            FUN_00402824((char *)local_190,local_60);
            bVar13 = local_190[0] + 1 == 0;
            FUN_004026d4((int *)local_190,(int *)&DAT_0040aa90,local_190[0] + 1);
            if (bVar13) {
              WriteProfileStringA(local_5c,(LPCSTR)0x0,(LPCSTR)0x0);
            }
            else {
              WritePrivateProfileStringA(local_5c,(LPCSTR)0x0,(LPCSTR)0x0,pcVar1);
            }
          }
        }
      }
    }
    else if (uVar3 < 0x8b) {
      if (uVar3 == 0x8a) {
        FUN_00408d50((undefined *)local_38);
      }
      else if (uVar3 == 0x87) {
        LVar5 = RegOpenKeyExA((HKEY)local_7c[2],local_60,0,2,&local_88);
        if (LVar5 == 0) {
          LVar5 = RegSetValueExA(local_88,local_5c,0,1,&DAT_0040d23c,1);
          if (LVar5 != 0) {
            local_65 = 0;
          }
          RegCloseKey(local_88);
        }
      }
      else if (uVar3 == 0x88) {
        LVar5 = FUN_00407a00((HKEY)local_7c[2],local_60);
        if (((LVar5 != 0) && (LVar5 != 2)) && (LVar5 != 0x91)) {
          local_65 = 0;
        }
      }
      else {
        if (uVar3 != 0x89) goto LAB_0040a862;
        LVar5 = RegOpenKeyExA((HKEY)local_7c[2],local_60,0,3,&local_88);
        if (((LVar5 == 0) && (bVar13 = FUN_00407880(local_88,local_5c), bVar13)) &&
           (LVar5 = RegDeleteValueA(local_88,local_5c), LVar5 != 0)) {
          local_65 = 0;
        }
      }
    }
    else if (uVar3 == 0x8b) {
      local_66 = '\x01';
    }
    else if ((uVar3 != 0x8c) && (uVar3 != 0xfff0)) {
LAB_0040a862:
      local_198 = (uint)*(ushort *)(local_7c + 4);
      local_194 = 0;
      FUN_00405aa4(&DAT_0040aa9c,&local_198,0,(int *)&local_90);
      FUN_00407fa8(0xa9,local_90,(int *)&local_8c);
      iVar6 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_10 >> 8),1),local_8c);
      FUN_00402e94(iVar6);
    }
    *in_FS_OFFSET = ppiVar15;
    local_c[3] = local_c[3] + -1;
    piVar11 = (int *)*local_7c;
    FUN_004025a4((int)local_7c);
    local_c[2] = (int)piVar11;
    local_7c = piVar11;
  } while( true );
}


