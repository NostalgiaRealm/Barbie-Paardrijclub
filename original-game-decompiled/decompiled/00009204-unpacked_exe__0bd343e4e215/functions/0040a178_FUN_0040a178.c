
/* ==== FUN_0040a178 @ 0040a178 ==== 
 * signature: undefined __register FUN_0040a178(int * param_1, char param_2, undefined * param_3)
 * body: 0040a178-0040a8be
 */

void FUN_0040a178(int *param_1,char param_2,undefined *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LPCSTR lpPathName;
  LSTATUS LVar4;
  int iVar5;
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
  undefined1 *puVar6;
  HKEY extraout_ECX_10;
  HKEY extraout_ECX_11;
  HKEY extraout_ECX_12;
  HKEY extraout_ECX_13;
  HKEY extraout_ECX_14;
  HKEY extraout_ECX_15;
  HKEY extraout_ECX_16;
  HKEY extraout_ECX_17;
  HKEY pHVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar8;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  int *piVar9;
  INT IVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  undefined1 uVar12;
  LPDWORD pDVar13;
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
  DWORD local_84;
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
  
  puVar6 = &stack0xfffffffc;
  local_8c = (uint *)0x0;
  local_90 = (LPCSTR)0x0;
  local_80 = (uint *)0x0;
  puStack_1a8 = (undefined1 *)0x40a1b0;
  local_64 = (code *)param_3;
  local_c = param_1;
  local_5 = param_2;
  FUN_00403730(&local_38,(char *)DelphiData_00401000,10);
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
  uVar8 = *in_FS_OFFSET;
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
  if (local_7c == (int *)0x0) {
    local_c[1] = 0;
    (**(code **)(*local_c + 8))(local_c,local_78,local_c[3]);
    if (local_66 != '\0') {
      ImportThunk_0040721c(0x8000000,0,(LPCVOID)0x0,(LPCVOID)0x0);
    }
    if (local_64 != (code *)0x0) {
      (*local_64)();
      iVar5 = local_70[2];
      if (-1 < iVar5 + -1) {
        local_84 = 0;
        do {
          FUN_00409848((int)local_70,local_84,(int *)&local_8c);
          FUN_00409b40(local_8c,(int)local_74,0);
          local_84 = local_84 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    *in_FS_OFFSET = uVar8;
    TObject_Free(local_70);
    TObject_Free(local_74);
    iVar5 = local_10[2];
    if (-1 < iVar5 + -1) {
      local_84 = 0;
      do {
        FUN_00409848((int)local_10,local_84,(int *)&local_8c);
        uVar8 = FUN_004072d0((LPCSTR)local_8c);
        if ((char)uVar8 != '\0') {
          dwItem2 = (LPCVOID)0x0;
          FUN_00409848((int)local_10,local_84,(int *)&local_8c);
          dwItem1 = FUN_004034b0((undefined *)local_8c);
          ImportThunk_0040721c(0x1000,0x1001,dwItem1,dwItem2);
        }
        local_84 = local_84 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    TObject_Free(local_6c);
    TObject_Free(local_10);
    return;
  }
  (**(code **)(*local_c + 8))(local_c,local_78,local_c[3]);
  FUN_0040a124((int)local_7c,extraout_EDX_02,extraout_ECX_03,(int)&stack0xfffffffc);
  uVar8 = 0;
  pDVar13 = (LPDWORD)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe38;
  uVar2 = (uint)*(ushort *)(local_7c + 4);
  if (uVar2 < 0x87) {
    if (uVar2 == 0x86) {
      iVar5 = FUN_00407900((HKEY)local_7c[2],local_60);
      if ((iVar5 != 0) && (iVar5 != 2)) {
        local_65 = 0;
      }
      goto LAB_0040a8b5;
    }
    if (uVar2 < 0x83) {
      if (uVar2 == 0x82) {
        FUN_0040320c((int *)&local_80,(int)local_34);
        if ((local_5 != '\0') || (pHVar7 = extraout_ECX_10, local_80 == (uint *)0x0)) {
          FUN_0040320c((int *)&local_80,(int)local_38);
          pHVar7 = extraout_ECX_11;
        }
        if ((local_5 == '\0') && ((*(byte *)(local_7c + 2) & 1) != 0)) {
          uVar12 = (*(byte *)(local_7c + 2) & 8) == 0;
          if (!(bool)uVar12) {
            FUN_00408d50((undefined *)local_38);
          }
          FUN_004033fc(local_80,local_38);
          if (!(bool)uVar12) {
            uVar2 = local_7c[2];
            cVar1 = FUN_00409f60((LPCSTR)local_80,(uVar2 & 0x20) != 0,(uVar2 & 0x80) != 0,
                                 (uVar2 & 0x100) != 0,(int)&stack0xfffffffc);
            if (cVar1 == '\0') {
              local_65 = 0;
            }
          }
          goto LAB_0040a8b5;
        }
        if ((*(byte *)(local_7c + 2) & 8) != 0) {
          cVar1 = FUN_00408d50((undefined *)local_38);
          if (cVar1 == '\0') goto LAB_0040a8b5;
          uVar8 = FUN_004072bc((LPCSTR)local_80);
          bVar11 = (char)uVar8 == '\0';
          if ((bVar11) ||
             ((FUN_004033fc(local_80,local_38), pHVar7 = extraout_ECX_12, bVar11 &&
              (cVar1 = (**(code **)*local_c)(local_c,local_38), pHVar7 = extraout_ECX_13,
              cVar1 == '\0')))) goto LAB_0040a8b5;
        }
        bVar11 = (*(byte *)(local_7c + 2) & 0x10) == 0;
        if ((!bVar11) && (FUN_004033fc(local_80,local_38), pHVar7 = extraout_ECX_14, bVar11)) {
          FUN_00409560((LPCSTR)local_38,'\x01');
          pHVar7 = extraout_ECX_15;
        }
        bVar11 = (*(byte *)(local_7c + 2) & 0x40) == 0;
        if ((!bVar11) && (FUN_004033fc(local_80,local_38), pHVar7 = extraout_ECX_16, bVar11)) {
          FUN_004098c8((undefined *)local_38);
          pHVar7 = extraout_ECX_17;
        }
        if ((*(byte *)(local_7c + 2) & 4) != 0) {
          FUN_004096dc(local_30,(undefined *)local_2c,pHVar7);
        }
        if ((local_5 != '\0') || ((*(byte *)(local_7c + 2) & 2) == 0)) {
          uVar2 = local_7c[2];
          cVar1 = FUN_00409f60((LPCSTR)local_80,(uVar2 & 0x20) != 0,(uVar2 & 0x80) != 0,
                               (uVar2 & 0x100) != 0,(int)&stack0xfffffffc);
          if (cVar1 == '\0') {
            local_65 = 0;
          }
        }
        goto LAB_0040a8b5;
      }
      if (uVar2 == 1) {
        FUN_0040320c((int *)&local_90,0x40aa80);
        FUN_004032f4((int *)&local_90,local_38);
        FUN_00407fa8(0xa9,local_90,(int *)&local_8c);
        iVar5 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),local_8c);
        FUN_00402e94(iVar5);
        goto LAB_0040a8b5;
      }
      if (uVar2 - 0x10 < 2) goto LAB_0040a8b5;
      if (uVar2 == 0x80) {
        piVar9 = local_7c;
        if (local_5 != '\0') {
          do {
            if ((short)piVar9[4] == 0x80) {
              *(undefined2 *)(piVar9 + 4) = 0xfff0;
              FUN_0040a124((int)piVar9,uVar8,puVar6,(int)&stack0xfffffffc);
              if ((local_2c == (uint *)0x0) ||
                 (iVar5 = FUN_00409864((int)local_6c,local_2c), puVar6 = extraout_ECX_04,
                 uVar8 = extraout_EDX_04, iVar5 == -1)) {
                IVar10 = 1;
                uVar2 = piVar9[2];
                if ((uVar2 & 8) == 0) {
                  if ((uVar2 & 0x10) == 0) {
                    if ((uVar2 & 0x40) != 0) {
                      IVar10 = 0;
                    }
                  }
                  else {
                    IVar10 = 3;
                  }
                }
                else {
                  IVar10 = 7;
                }
                if ((uVar2 & 4) == 0) {
                  if (((*(byte *)(piVar9 + 2) & 0x20) == 0) ||
                     (uVar3 = FUN_004072bc((LPCSTR)local_38), puVar6 = extraout_ECX_05,
                     uVar8 = extraout_EDX_05, (char)uVar3 != '\0')) {
                    pDVar13 = &local_84;
                    cVar1 = FUN_00409028((LPCSTR)local_38,(int)local_34,local_30,pDVar13,
                                         FUN_00409e38,(WORD)IVar10,(piVar9[2] & 2U) != 0,
                                         (piVar9[2] & 1U) == 0);
                    puVar6 = extraout_ECX_06;
                    uVar8 = extraout_EDX_06;
                    if (cVar1 == '\0') {
                      local_65 = 0;
                    }
                  }
                }
                else if (((*(byte *)(piVar9 + 2) & 0x20) == 0) ||
                        (uVar3 = FUN_004072e4((LPCSTR)local_38), puVar6 = extraout_ECX_07,
                        uVar8 = extraout_EDX_07, (char)uVar3 != '\0')) {
                  pDVar13 = &local_84;
                  cVar1 = FUN_004092c0((LPCSTR)local_38,local_34,local_30,pDVar13,IVar10);
                  puVar6 = extraout_ECX_08;
                  uVar8 = extraout_EDX_08;
                  if (cVar1 == '\0') {
                    local_65 = 0;
                  }
                }
                if (local_2c != (uint *)0x0) {
                  FUN_00409794((int)local_6c,local_2c);
                  puVar6 = extraout_ECX_09;
                  uVar8 = extraout_EDX_09;
                }
              }
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        goto LAB_0040a8b5;
      }
      if (uVar2 == 0x81) {
        if ((local_5 != '\0') || ((*(byte *)(local_7c + 2) & 1) == 0)) {
          FUN_00407638((int *)&local_8c);
          lpPathName = FUN_004034b0((undefined *)local_8c);
          ImportThunk_00404bcc(lpPathName);
          uVar2 = local_7c[2];
          cVar1 = FUN_00408b24((LPCSTR)local_38,(uVar2 & 2) != 0,(uVar2 & 4) != 0,&local_74,
                               FUN_00409e24,(uVar2 & 8) != 0);
          if ((cVar1 != '\0') && (((local_7c[2] & 2U) != 0 && ((local_7c[2] & 0x10U) != 0)))) {
            ImportThunk_0040721c(0x10,1,local_60,(LPCVOID)0x0);
            FUN_0040709c((LPCSTR)local_38,(int *)&local_90);
            FUN_00407540(local_90,(int *)&local_8c);
            FUN_004097c4((int)local_10,local_8c);
          }
        }
        goto LAB_0040a8b5;
      }
    }
    else {
      if (uVar2 == 0x83) goto LAB_0040a8b5;
      if (uVar2 == 0x84) {
        FUN_00402824((char *)local_190,local_60);
        bVar11 = local_190[0] + 1 == 0;
        FUN_004026d4((int *)local_190,(int *)(DelphiData_0040aa78 + 0x18),local_190[0] + 1);
        if (bVar11) {
          ImportThunk_00404c0c(local_5c,local_58,(LPCSTR)0x0);
        }
        else {
          ImportThunk_00404c04(local_5c,local_58,(LPCSTR)0x0,local_60);
        }
        goto LAB_0040a8b5;
      }
      if (uVar2 == 0x85) {
        if (((*(byte *)(local_7c + 2) & 1) == 0) ||
           (bVar11 = FUN_00409cc4(local_5c,local_60), bVar11)) {
          FUN_00402824((char *)local_190,local_60);
          bVar11 = local_190[0] + 1 == 0;
          FUN_004026d4((int *)local_190,(int *)(DelphiData_0040aa78 + 0x18),local_190[0] + 1);
          if (bVar11) {
            ImportThunk_00404c0c(local_5c,(LPCSTR)0x0,(LPCSTR)0x0);
          }
          else {
            ImportThunk_00404c04(local_5c,(LPCSTR)0x0,(LPCSTR)0x0,local_60);
          }
        }
        goto LAB_0040a8b5;
      }
    }
  }
  else if (uVar2 < 0x8b) {
    if (uVar2 == 0x8a) {
      FUN_00408d50((undefined *)local_38);
      goto LAB_0040a8b5;
    }
    if (uVar2 == 0x87) {
      LVar4 = ImportThunk_00404a54((HKEY)local_7c[2],local_60,0,2,&local_88);
      if (LVar4 == 0) {
        LVar4 = ImportThunk_00404a6c(local_88,local_5c,0,1,&DAT_0040d23c,1);
        if (LVar4 != 0) {
          local_65 = 0;
        }
        ImportThunk_00404a24(local_88);
      }
      goto LAB_0040a8b5;
    }
    if (uVar2 == 0x88) {
      LVar4 = FUN_00407a00((HKEY)local_7c[2],local_60);
      if (((LVar4 != 0) && (LVar4 != 2)) && (LVar4 != 0x91)) {
        local_65 = 0;
      }
      goto LAB_0040a8b5;
    }
    if (uVar2 == 0x89) {
      LVar4 = ImportThunk_00404a54((HKEY)local_7c[2],local_60,0,3,&local_88);
      if (((LVar4 == 0) && (bVar11 = FUN_00407880(local_88,local_5c), bVar11)) &&
         (LVar4 = ImportThunk_00404a3c(local_88,local_5c), LVar4 != 0)) {
        local_65 = 0;
      }
      goto LAB_0040a8b5;
    }
  }
  else {
    if (uVar2 == 0x8b) {
      local_66 = '\x01';
      goto LAB_0040a8b5;
    }
    if ((uVar2 == 0x8c) || (uVar2 == 0xfff0)) goto LAB_0040a8b5;
  }
  local_198 = (uint)*(ushort *)(local_7c + 4);
  local_194 = 0;
  FUN_00405aa4(DelphiData_0040aa78 + 0x24,&local_198,0,(int *)&local_90);
  FUN_00407fa8(0xa9,local_90,(int *)&local_8c);
  iVar5 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX_10 >> 8),1),local_8c);
  FUN_00402e94(iVar5);
LAB_0040a8b5:
  *in_FS_OFFSET = pDVar13;
  FUN_0040a8f5();
  return;
}


