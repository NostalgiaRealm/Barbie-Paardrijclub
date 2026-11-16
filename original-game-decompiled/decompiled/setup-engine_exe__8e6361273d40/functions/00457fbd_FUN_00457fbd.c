
/* ==== FUN_00457fbd @ 00457fbd ==== 
 * signature: undefined FUN_00457fbd(void)
 * body: 00457fbd-00458702
 */

void FUN_00457fbd(int *param_1,char param_2,code *param_3)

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
  undefined4 uStack_1ac;
  code *pcStack_1a8;
  uint uStack_194;
  undefined1 uStack_190;
  byte abStack_18c [256];
  LPCSTR pCStack_8c;
  uint *puStack_88;
  HKEY pHStack_84;
  int *piStack_80;
  uint *puStack_7c;
  int *piStack_78;
  int iStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  char cStack_62;
  undefined1 uStack_61;
  code *pcStack_60;
  char *pcStack_5c;
  LPCSTR pCStack_58;
  LPCSTR pCStack_54;
  uint *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  uint *puStack_28;
  int *piStack_c;
  int *piStack_8;
  char cStack_1;
  
  puStack_88 = (uint *)0x0;
  pCStack_8c = (LPCSTR)0x0;
  puStack_7c = (uint *)0x0;
  pcStack_60 = param_3;
  piStack_8 = param_1;
  cStack_1 = param_2;
  FUN_00403a8c(&puStack_34,(char *)(DelphiKnownData_00401000 + 0x7c),10);
  pcStack_1a8 = thunk_FUN_004030e8;
  uStack_1ac = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1ac;
  uStack_61 = 1;
  *(undefined1 *)(piStack_8 + 6) = 0;
  cStack_62 = '\0';
  piStack_68 = (int *)0x0;
  piStack_70 = (int *)0x0;
  piStack_6c = (int *)0x0;
  piStack_c = (int *)FUN_00402bb4(0x454c54,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX)
  ;
  uVar7 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe48;
  piStack_68 = (int *)FUN_00402bb4(0x454c54,1,extraout_ECX_00);
  piStack_70 = (int *)FUN_00402bb4(0x454c54,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                   extraout_ECX_01);
  if (pcStack_60 != (code *)0x0) {
    piStack_6c = (int *)FUN_00402bb4(0x454c54,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                                     extraout_ECX_02);
  }
  iStack_74 = piStack_8[3];
  piStack_78 = (int *)piStack_8[2];
  do {
    if (piStack_78 == (int *)0x0) {
      piStack_8[1] = 0;
      (**(code **)(*piStack_8 + 8))(piStack_8,iStack_74,piStack_8[3]);
      if (cStack_62 != '\0') {
        SHChangeNotify(0x8000000,0,(LPCVOID)0x0,(LPCVOID)0x0);
      }
      if (pcStack_60 != (code *)0x0) {
        (*pcStack_60)();
        iVar6 = piStack_6c[2];
        if (-1 < iVar6 + -1) {
          piStack_80 = (int *)0x0;
          do {
            FUN_004571c0((int)piStack_6c,(int)piStack_80,(int *)&puStack_88);
            FUN_004578a8(puStack_88,(int)piStack_70,0);
            piStack_80 = (int *)((int)piStack_80 + 1);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      *in_FS_OFFSET = uVar7;
      TObject_Free(piStack_6c);
      TObject_Free(piStack_70);
      iVar6 = piStack_c[2];
      if (-1 < iVar6 + -1) {
        piStack_80 = (int *)0x0;
        do {
          FUN_004571c0((int)piStack_c,(int)piStack_80,(int *)&puStack_88);
          uVar7 = FUN_0042cf00((LPCSTR)puStack_88);
          if ((char)uVar7 != '\0') {
            dwItem2 = (LPCVOID)0x0;
            FUN_004571c0((int)piStack_c,(int)piStack_80,(int *)&puStack_88);
            dwItem1 = FUN_004037bc((undefined *)puStack_88);
            SHChangeNotify(0x1000,0x1001,dwItem1,dwItem2);
          }
          piStack_80 = (int *)((int)piStack_80 + 1);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      TObject_Free(piStack_68);
      TObject_Free(piStack_c);
      return;
    }
    (**(code **)(*piStack_8 + 8))(piStack_8,iStack_74,piStack_8[3]);
    puVar8 = (undefined1 *)register0x00000010;
    FUN_00457f68((int)piStack_78,extraout_EDX_02,extraout_ECX_03,(int)&stack0x00000000);
    pcVar1 = pcStack_5c;
    uVar10 = 0;
    ppiVar15 = (int **)*in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xfffffe3c;
    uVar3 = (uint)*(ushort *)(piStack_78 + 4);
    if (uVar3 < 0x87) {
      if (uVar3 == 0x86) {
        iVar6 = FUN_0042dd54((HKEY)piStack_78[2],pcStack_5c);
        if ((iVar6 != 0) && (iVar6 != 2)) {
          uStack_61 = 0;
        }
      }
      else if (uVar3 < 0x83) {
        if (uVar3 == 0x82) {
          FUN_00403518((int *)&puStack_7c,(int)puStack_30);
          if ((cStack_1 != '\0') || (pHVar9 = extraout_ECX_10, puStack_7c == (uint *)0x0)) {
            FUN_00403518((int *)&puStack_7c,(int)puStack_34);
            pHVar9 = extraout_ECX_11;
          }
          if ((cStack_1 == '\0') && ((*(byte *)(piStack_78 + 2) & 1) != 0)) {
            uVar14 = (*(byte *)(piStack_78 + 2) & 8) == 0;
            if (!(bool)uVar14) {
              FUN_00455854((undefined *)puStack_34);
            }
            FUN_00403708(puStack_7c,puStack_34);
            if (!(bool)uVar14) {
              uVar3 = piStack_78[2];
              cVar2 = FUN_00457da4((LPCSTR)puStack_7c,(uVar3 & 0x20) != 0,(uVar3 & 0x80) != 0,
                                   (uVar3 & 0x100) != 0,(int)&stack0x00000000);
              if (cVar2 == '\0') {
                uStack_61 = 0;
              }
            }
          }
          else if ((*(byte *)(piStack_78 + 2) & 8) == 0) {
LAB_004583ee:
            bVar13 = (*(byte *)(piStack_78 + 2) & 0x10) == 0;
            if ((!bVar13) && (FUN_00403708(puStack_7c,puStack_34), pHVar9 = extraout_ECX_14, bVar13)
               ) {
              FUN_00456a34((LPCSTR)puStack_34,'\x01');
              pHVar9 = extraout_ECX_15;
            }
            bVar13 = (*(byte *)(piStack_78 + 2) & 0x40) == 0;
            if ((!bVar13) && (FUN_00403708(puStack_7c,puStack_34), pHVar9 = extraout_ECX_16, bVar13)
               ) {
              FUN_00457630((undefined *)puStack_34);
              pHVar9 = extraout_ECX_17;
            }
            if ((*(byte *)(piStack_78 + 2) & 4) != 0) {
              FUN_00456bb0(puStack_2c,(undefined *)puStack_28,pHVar9);
            }
            if ((cStack_1 != '\0') || ((*(byte *)(piStack_78 + 2) & 2) == 0)) {
              uVar3 = piStack_78[2];
              cVar2 = FUN_00457da4((LPCSTR)puStack_7c,(uVar3 & 0x20) != 0,(uVar3 & 0x80) != 0,
                                   (uVar3 & 0x100) != 0,(int)&stack0x00000000);
              if (cVar2 == '\0') {
                uStack_61 = 0;
              }
            }
          }
          else {
            cVar2 = FUN_00455854((undefined *)puStack_34);
            if (cVar2 != '\0') {
              uVar10 = FUN_0042ceec((LPCSTR)puStack_7c);
              bVar13 = (char)uVar10 == '\0';
              if ((!bVar13) &&
                 ((FUN_00403708(puStack_7c,puStack_34), pHVar9 = extraout_ECX_12, !bVar13 ||
                  (cVar2 = (**(code **)*piStack_8)(piStack_8,puStack_34), pHVar9 = extraout_ECX_13,
                  cVar2 != '\0')))) goto LAB_004583ee;
            }
          }
        }
        else if (uVar3 == 1) {
          FUN_00403518((int *)&pCStack_8c,0x4588c4);
          FUN_00403600((int *)&pCStack_8c,puStack_34);
          FUN_00454a58(0xa9,pCStack_8c,(int *)&puStack_88);
          iVar6 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),puStack_88);
          FUN_004031a0(iVar6);
        }
        else if (1 < uVar3 - 0x10) {
          if (uVar3 == 0x80) {
            piVar11 = piStack_78;
            if (cStack_1 != '\0') {
              do {
                if ((short)piVar11[4] == 0x80) {
                  *(undefined2 *)(piVar11 + 4) = 0xfff0;
                  FUN_00457f68((int)piVar11,uVar10,puVar8,(int)&stack0x00000000);
                  if ((puStack_28 == (uint *)0x0) ||
                     (iVar6 = FUN_004571dc((int)piStack_68,puStack_28), puVar8 = extraout_ECX_04,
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
                         (uVar4 = FUN_0042ceec((LPCSTR)puStack_34), puVar8 = extraout_ECX_05,
                         uVar10 = extraout_EDX_05, (char)uVar4 != '\0')) {
                        ppiVar15 = &piStack_80;
                        cVar2 = FUN_00455b7c((LPCSTR)puStack_34,(int)puStack_30,puStack_2c,
                                             (LPDWORD)ppiVar15,(undefined *)0x457cf0,(WORD)IVar12,
                                             (piVar11[2] & 2U) != 0,(piVar11[2] & 1U) == 0);
                        puVar8 = extraout_ECX_06;
                        uVar10 = extraout_EDX_06;
                        if (cVar2 == '\0') {
                          uStack_61 = 0;
                        }
                      }
                    }
                    else if (((*(byte *)(piVar11 + 2) & 0x20) == 0) ||
                            (uVar4 = FUN_0042cf14((LPCSTR)puStack_34), puVar8 = extraout_ECX_07,
                            uVar10 = extraout_EDX_07, (char)uVar4 != '\0')) {
                      ppiVar15 = &piStack_80;
                      cVar2 = FUN_00455e14((LPCSTR)puStack_34,puStack_30,puStack_2c,ppiVar15,IVar12)
                      ;
                      puVar8 = extraout_ECX_08;
                      uVar10 = extraout_EDX_08;
                      if (cVar2 == '\0') {
                        uStack_61 = 0;
                      }
                    }
                    if (puStack_28 != (uint *)0x0) {
                      FUN_0045710c((int)piStack_68,puStack_28);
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
            if (uVar3 != 0x81) goto LAB_004586a6;
            if ((cStack_1 != '\0') || ((*(byte *)(piStack_78 + 2) & 1) == 0)) {
              FUN_0042d9b4((int *)&puStack_88);
              lpPathName = FUN_004037bc((undefined *)puStack_88);
              SetCurrentDirectoryA(lpPathName);
              uVar3 = piStack_78[2];
              ppiVar15 = &piStack_70;
              cVar2 = FUN_00455374((LPCSTR)puStack_34,(uVar3 & 2) != 0,(uVar3 & 4) != 0,ppiVar15,
                                   FUN_00457cdc,(uVar3 & 8) != 0);
              if ((cVar2 != '\0') && (((piStack_78[2] & 2U) != 0 && ((piStack_78[2] & 0x10U) != 0)))
                 ) {
                SHChangeNotify(0x10,1,pcStack_5c,(LPCVOID)0x0);
                FUN_0042545c((LPCSTR)puStack_34,(int *)&pCStack_8c);
                FUN_0042d5b8(pCStack_8c,(int *)&puStack_88);
                FUN_0045713c((int)piStack_c,puStack_88);
              }
            }
          }
        }
      }
      else if (uVar3 != 0x83) {
        if (uVar3 == 0x84) {
          FUN_00402ac8((char *)abStack_18c,pcStack_5c);
          bVar13 = abStack_18c[0] + 1 == 0;
          FUN_0040290c((int *)abStack_18c,(int *)(DelphiKnownData_004588bc + 0x18),
                       abStack_18c[0] + 1);
          if (bVar13) {
            WriteProfileStringA(pCStack_58,pCStack_54,(LPCSTR)0x0);
          }
          else {
            WritePrivateProfileStringA(pCStack_58,pCStack_54,(LPCSTR)0x0,pcVar1);
          }
        }
        else {
          if (uVar3 != 0x85) goto LAB_004586a6;
          if (((*(byte *)(piStack_78 + 2) & 1) == 0) ||
             (bVar13 = FUN_00457a2c(pCStack_58,pcStack_5c), bVar13)) {
            pcVar1 = pcStack_5c;
            FUN_00402ac8((char *)abStack_18c,pcStack_5c);
            bVar13 = abStack_18c[0] + 1 == 0;
            FUN_0040290c((int *)abStack_18c,(int *)(DelphiKnownData_004588bc + 0x18),
                         abStack_18c[0] + 1);
            if (bVar13) {
              WriteProfileStringA(pCStack_58,(LPCSTR)0x0,(LPCSTR)0x0);
            }
            else {
              WritePrivateProfileStringA(pCStack_58,(LPCSTR)0x0,(LPCSTR)0x0,pcVar1);
            }
          }
        }
      }
    }
    else if (uVar3 < 0x8b) {
      if (uVar3 == 0x8a) {
        FUN_00455854((undefined *)puStack_34);
      }
      else if (uVar3 == 0x87) {
        LVar5 = RegOpenKeyExA((HKEY)piStack_78[2],pcStack_5c,0,2,&pHStack_84);
        if (LVar5 == 0) {
          LVar5 = RegSetValueExA(pHStack_84,pCStack_58,0,1,&DAT_0047cf68,1);
          if (LVar5 != 0) {
            uStack_61 = 0;
          }
          RegCloseKey(pHStack_84);
        }
      }
      else if (uVar3 == 0x88) {
        LVar5 = FUN_0042de54((HKEY)piStack_78[2],pcStack_5c);
        if (((LVar5 != 0) && (LVar5 != 2)) && (LVar5 != 0x91)) {
          uStack_61 = 0;
        }
      }
      else {
        if (uVar3 != 0x89) goto LAB_004586a6;
        LVar5 = RegOpenKeyExA((HKEY)piStack_78[2],pcStack_5c,0,3,&pHStack_84);
        if (((LVar5 == 0) && (bVar13 = FUN_0042dcd4(pHStack_84,pCStack_58), bVar13)) &&
           (LVar5 = RegDeleteValueA(pHStack_84,pCStack_58), LVar5 != 0)) {
          uStack_61 = 0;
        }
      }
    }
    else if (uVar3 == 0x8b) {
      cStack_62 = '\x01';
    }
    else if ((uVar3 != 0x8c) && (uVar3 != 0xfff0)) {
LAB_004586a6:
      uStack_194 = (uint)*(ushort *)(piStack_78 + 4);
      uStack_190 = 0;
      FUN_00407fa0(DelphiKnownData_004588bc + 0x24,&uStack_194,0,(int *)&pCStack_8c);
      FUN_00454a58(0xa9,pCStack_8c,(int *)&puStack_88);
      iVar6 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX_10 >> 8),1),puStack_88);
      FUN_004031a0(iVar6);
    }
    *in_FS_OFFSET = ppiVar15;
    piStack_8[3] = piStack_8[3] + -1;
    piVar11 = (int *)*piStack_78;
    FUN_00402668((int)piStack_78);
    piStack_8[2] = (int)piVar11;
    piStack_78 = piVar11;
  } while( true );
}


