
/* ==== FUN_00457fbc @ 00457fbc ==== 
 * signature: undefined __register FUN_00457fbc(int * param_1, char param_2, undefined * param_3)
 * body: 00457fbc-00457fbc
 */

void FUN_00457fbc(int *param_1,char param_2,undefined *param_3)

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
  uint uStack_198;
  undefined1 uStack_194;
  byte abStack_190 [256];
  LPCSTR pCStack_90;
  uint *puStack_8c;
  HKEY pHStack_88;
  int *piStack_84;
  uint *puStack_80;
  int *piStack_7c;
  int iStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  char cStack_66;
  undefined1 uStack_65;
  code *pcStack_64;
  char *pcStack_60;
  LPCSTR pCStack_5c;
  LPCSTR pCStack_58;
  uint *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  uint *puStack_2c;
  int *piStack_10;
  int *piStack_c;
  char cStack_5;
  
  puStack_8c = (uint *)0x0;
  pCStack_90 = (LPCSTR)0x0;
  puStack_80 = (uint *)0x0;
  puStack_1a8 = (undefined1 *)0x457ff4;
  pcStack_64 = (code *)param_3;
  piStack_c = param_1;
  cStack_5 = param_2;
  FUN_00403a8c(&puStack_38,(char *)(DelphiKnownData_00401000 + 0x7c),10);
  pcStack_1ac = thunk_FUN_004030e8;
  uStack_1b0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1b0;
  uStack_65 = 1;
  *(undefined1 *)(piStack_c + 6) = 0;
  cStack_66 = '\0';
  piStack_6c = (int *)0x0;
  piStack_74 = (int *)0x0;
  piStack_70 = (int *)0x0;
  puStack_1a8 = &stack0xfffffffc;
  piStack_10 = (int *)FUN_00402bb4(0x454c54,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX
                                  );
  uVar7 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe44;
  piStack_6c = (int *)FUN_00402bb4(0x454c54,1,extraout_ECX_00);
  piStack_74 = (int *)FUN_00402bb4(0x454c54,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                   extraout_ECX_01);
  if (pcStack_64 != (code *)0x0) {
    piStack_70 = (int *)FUN_00402bb4(0x454c54,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                                     extraout_ECX_02);
  }
  iStack_78 = piStack_c[3];
  piStack_7c = (int *)piStack_c[2];
  do {
    if (piStack_7c == (int *)0x0) {
      piStack_c[1] = 0;
      (**(code **)(*piStack_c + 8))(piStack_c,iStack_78,piStack_c[3]);
      if (cStack_66 != '\0') {
        SHChangeNotify(0x8000000,0,(LPCVOID)0x0,(LPCVOID)0x0);
      }
      if (pcStack_64 != (code *)0x0) {
        (*pcStack_64)();
        iVar6 = piStack_70[2];
        if (-1 < iVar6 + -1) {
          piStack_84 = (int *)0x0;
          do {
            FUN_004571c0((int)piStack_70,(int)piStack_84,(int *)&puStack_8c);
            FUN_004578a8(puStack_8c,(int)piStack_74,0);
            piStack_84 = (int *)((int)piStack_84 + 1);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      *in_FS_OFFSET = uVar7;
      TObject_Free(piStack_70);
      TObject_Free(piStack_74);
      iVar6 = piStack_10[2];
      if (-1 < iVar6 + -1) {
        piStack_84 = (int *)0x0;
        do {
          FUN_004571c0((int)piStack_10,(int)piStack_84,(int *)&puStack_8c);
          uVar7 = FUN_0042cf00((LPCSTR)puStack_8c);
          if ((char)uVar7 != '\0') {
            dwItem2 = (LPCVOID)0x0;
            FUN_004571c0((int)piStack_10,(int)piStack_84,(int *)&puStack_8c);
            dwItem1 = FUN_004037bc((undefined *)puStack_8c);
            SHChangeNotify(0x1000,0x1001,dwItem1,dwItem2);
          }
          piStack_84 = (int *)((int)piStack_84 + 1);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      TObject_Free(piStack_6c);
      TObject_Free(piStack_10);
      return;
    }
    (**(code **)(*piStack_c + 8))(piStack_c,iStack_78,piStack_c[3]);
    puVar8 = &stack0xfffffffc;
    FUN_00457f68((int)piStack_7c,extraout_EDX_02,extraout_ECX_03,(int)&stack0xfffffffc);
    pcVar1 = pcStack_60;
    uVar10 = 0;
    ppiVar15 = (int **)*in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xfffffe38;
    uVar3 = (uint)*(ushort *)(piStack_7c + 4);
    if (uVar3 < 0x87) {
      if (uVar3 == 0x86) {
        iVar6 = FUN_0042dd54((HKEY)piStack_7c[2],pcStack_60);
        if ((iVar6 != 0) && (iVar6 != 2)) {
          uStack_65 = 0;
        }
      }
      else if (uVar3 < 0x83) {
        if (uVar3 == 0x82) {
          FUN_00403518((int *)&puStack_80,(int)puStack_34);
          if ((cStack_5 != '\0') || (pHVar9 = extraout_ECX_10, puStack_80 == (uint *)0x0)) {
            FUN_00403518((int *)&puStack_80,(int)puStack_38);
            pHVar9 = extraout_ECX_11;
          }
          if ((cStack_5 == '\0') && ((*(byte *)(piStack_7c + 2) & 1) != 0)) {
            uVar14 = (*(byte *)(piStack_7c + 2) & 8) == 0;
            if (!(bool)uVar14) {
              FUN_00455854((undefined *)puStack_38);
            }
            FUN_00403708(puStack_80,puStack_38);
            if (!(bool)uVar14) {
              uVar3 = piStack_7c[2];
              cVar2 = FUN_00457da4((LPCSTR)puStack_80,(uVar3 & 0x20) != 0,(uVar3 & 0x80) != 0,
                                   (uVar3 & 0x100) != 0,(int)&stack0xfffffffc);
              if (cVar2 == '\0') {
                uStack_65 = 0;
              }
            }
          }
          else if ((*(byte *)(piStack_7c + 2) & 8) == 0) {
LAB_004583ee:
            bVar13 = (*(byte *)(piStack_7c + 2) & 0x10) == 0;
            if ((!bVar13) && (FUN_00403708(puStack_80,puStack_38), pHVar9 = extraout_ECX_14, bVar13)
               ) {
              FUN_00456a34((LPCSTR)puStack_38,'\x01');
              pHVar9 = extraout_ECX_15;
            }
            bVar13 = (*(byte *)(piStack_7c + 2) & 0x40) == 0;
            if ((!bVar13) && (FUN_00403708(puStack_80,puStack_38), pHVar9 = extraout_ECX_16, bVar13)
               ) {
              FUN_00457630((undefined *)puStack_38);
              pHVar9 = extraout_ECX_17;
            }
            if ((*(byte *)(piStack_7c + 2) & 4) != 0) {
              FUN_00456bb0(puStack_30,(undefined *)puStack_2c,pHVar9);
            }
            if ((cStack_5 != '\0') || ((*(byte *)(piStack_7c + 2) & 2) == 0)) {
              uVar3 = piStack_7c[2];
              cVar2 = FUN_00457da4((LPCSTR)puStack_80,(uVar3 & 0x20) != 0,(uVar3 & 0x80) != 0,
                                   (uVar3 & 0x100) != 0,(int)&stack0xfffffffc);
              if (cVar2 == '\0') {
                uStack_65 = 0;
              }
            }
          }
          else {
            cVar2 = FUN_00455854((undefined *)puStack_38);
            if (cVar2 != '\0') {
              uVar10 = FUN_0042ceec((LPCSTR)puStack_80);
              bVar13 = (char)uVar10 == '\0';
              if ((!bVar13) &&
                 ((FUN_00403708(puStack_80,puStack_38), pHVar9 = extraout_ECX_12, !bVar13 ||
                  (cVar2 = (**(code **)*piStack_c)(piStack_c,puStack_38), pHVar9 = extraout_ECX_13,
                  cVar2 != '\0')))) goto LAB_004583ee;
            }
          }
        }
        else if (uVar3 == 1) {
          FUN_00403518((int *)&pCStack_90,0x4588c4);
          FUN_00403600((int *)&pCStack_90,puStack_38);
          FUN_00454a58(0xa9,pCStack_90,(int *)&puStack_8c);
          iVar6 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),puStack_8c);
          FUN_004031a0(iVar6);
        }
        else if (1 < uVar3 - 0x10) {
          if (uVar3 == 0x80) {
            piVar11 = piStack_7c;
            if (cStack_5 != '\0') {
              do {
                if ((short)piVar11[4] == 0x80) {
                  *(undefined2 *)(piVar11 + 4) = 0xfff0;
                  FUN_00457f68((int)piVar11,uVar10,puVar8,(int)&stack0xfffffffc);
                  if ((puStack_2c == (uint *)0x0) ||
                     (iVar6 = FUN_004571dc((int)piStack_6c,puStack_2c), puVar8 = extraout_ECX_04,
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
                         (uVar4 = FUN_0042ceec((LPCSTR)puStack_38), puVar8 = extraout_ECX_05,
                         uVar10 = extraout_EDX_05, (char)uVar4 != '\0')) {
                        ppiVar15 = &piStack_84;
                        cVar2 = FUN_00455b7c((LPCSTR)puStack_38,(int)puStack_34,puStack_30,
                                             (LPDWORD)ppiVar15,(undefined *)0x457cf0,(WORD)IVar12,
                                             (piVar11[2] & 2U) != 0,(piVar11[2] & 1U) == 0);
                        puVar8 = extraout_ECX_06;
                        uVar10 = extraout_EDX_06;
                        if (cVar2 == '\0') {
                          uStack_65 = 0;
                        }
                      }
                    }
                    else if (((*(byte *)(piVar11 + 2) & 0x20) == 0) ||
                            (uVar4 = FUN_0042cf14((LPCSTR)puStack_38), puVar8 = extraout_ECX_07,
                            uVar10 = extraout_EDX_07, (char)uVar4 != '\0')) {
                      ppiVar15 = &piStack_84;
                      cVar2 = FUN_00455e14((LPCSTR)puStack_38,puStack_34,puStack_30,ppiVar15,IVar12)
                      ;
                      puVar8 = extraout_ECX_08;
                      uVar10 = extraout_EDX_08;
                      if (cVar2 == '\0') {
                        uStack_65 = 0;
                      }
                    }
                    if (puStack_2c != (uint *)0x0) {
                      FUN_0045710c((int)piStack_6c,puStack_2c);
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
            if ((cStack_5 != '\0') || ((*(byte *)(piStack_7c + 2) & 1) == 0)) {
              FUN_0042d9b4((int *)&puStack_8c);
              lpPathName = FUN_004037bc((undefined *)puStack_8c);
              SetCurrentDirectoryA(lpPathName);
              uVar3 = piStack_7c[2];
              ppiVar15 = &piStack_74;
              cVar2 = FUN_00455374((LPCSTR)puStack_38,(uVar3 & 2) != 0,(uVar3 & 4) != 0,ppiVar15,
                                   FUN_00457cdc,(uVar3 & 8) != 0);
              if ((cVar2 != '\0') && (((piStack_7c[2] & 2U) != 0 && ((piStack_7c[2] & 0x10U) != 0)))
                 ) {
                SHChangeNotify(0x10,1,pcStack_60,(LPCVOID)0x0);
                FUN_0042545c((LPCSTR)puStack_38,(int *)&pCStack_90);
                FUN_0042d5b8(pCStack_90,(int *)&puStack_8c);
                FUN_0045713c((int)piStack_10,puStack_8c);
              }
            }
          }
        }
      }
      else if (uVar3 != 0x83) {
        if (uVar3 == 0x84) {
          FUN_00402ac8((char *)abStack_190,pcStack_60);
          bVar13 = abStack_190[0] + 1 == 0;
          FUN_0040290c((int *)abStack_190,(int *)(DelphiKnownData_004588bc + 0x18),
                       abStack_190[0] + 1);
          if (bVar13) {
            WriteProfileStringA(pCStack_5c,pCStack_58,(LPCSTR)0x0);
          }
          else {
            WritePrivateProfileStringA(pCStack_5c,pCStack_58,(LPCSTR)0x0,pcVar1);
          }
        }
        else {
          if (uVar3 != 0x85) goto LAB_004586a6;
          if (((*(byte *)(piStack_7c + 2) & 1) == 0) ||
             (bVar13 = FUN_00457a2c(pCStack_5c,pcStack_60), bVar13)) {
            pcVar1 = pcStack_60;
            FUN_00402ac8((char *)abStack_190,pcStack_60);
            bVar13 = abStack_190[0] + 1 == 0;
            FUN_0040290c((int *)abStack_190,(int *)(DelphiKnownData_004588bc + 0x18),
                         abStack_190[0] + 1);
            if (bVar13) {
              WriteProfileStringA(pCStack_5c,(LPCSTR)0x0,(LPCSTR)0x0);
            }
            else {
              WritePrivateProfileStringA(pCStack_5c,(LPCSTR)0x0,(LPCSTR)0x0,pcVar1);
            }
          }
        }
      }
    }
    else if (uVar3 < 0x8b) {
      if (uVar3 == 0x8a) {
        FUN_00455854((undefined *)puStack_38);
      }
      else if (uVar3 == 0x87) {
        LVar5 = RegOpenKeyExA((HKEY)piStack_7c[2],pcStack_60,0,2,&pHStack_88);
        if (LVar5 == 0) {
          LVar5 = RegSetValueExA(pHStack_88,pCStack_5c,0,1,&DAT_0047cf68,1);
          if (LVar5 != 0) {
            uStack_65 = 0;
          }
          RegCloseKey(pHStack_88);
        }
      }
      else if (uVar3 == 0x88) {
        LVar5 = FUN_0042de54((HKEY)piStack_7c[2],pcStack_60);
        if (((LVar5 != 0) && (LVar5 != 2)) && (LVar5 != 0x91)) {
          uStack_65 = 0;
        }
      }
      else {
        if (uVar3 != 0x89) goto LAB_004586a6;
        LVar5 = RegOpenKeyExA((HKEY)piStack_7c[2],pcStack_60,0,3,&pHStack_88);
        if (((LVar5 == 0) && (bVar13 = FUN_0042dcd4(pHStack_88,pCStack_5c), bVar13)) &&
           (LVar5 = RegDeleteValueA(pHStack_88,pCStack_5c), LVar5 != 0)) {
          uStack_65 = 0;
        }
      }
    }
    else if (uVar3 == 0x8b) {
      cStack_66 = '\x01';
    }
    else if ((uVar3 != 0x8c) && (uVar3 != 0xfff0)) {
LAB_004586a6:
      uStack_198 = (uint)*(ushort *)(piStack_7c + 4);
      uStack_194 = 0;
      FUN_00407fa0(DelphiKnownData_004588bc + 0x24,&uStack_198,0,(int *)&pCStack_90);
      FUN_00454a58(0xa9,pCStack_90,(int *)&puStack_8c);
      iVar6 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX_10 >> 8),1),puStack_8c);
      FUN_004031a0(iVar6);
    }
    *in_FS_OFFSET = ppiVar15;
    piStack_c[3] = piStack_c[3] + -1;
    piVar11 = (int *)*piStack_7c;
    FUN_00402668((int)piStack_7c);
    piStack_c[2] = (int)piVar11;
    piStack_7c = piVar11;
  } while( true );
}


