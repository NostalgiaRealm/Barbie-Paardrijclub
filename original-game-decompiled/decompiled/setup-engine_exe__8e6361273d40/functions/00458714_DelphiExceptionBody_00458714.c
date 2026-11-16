
/* ==== DelphiExceptionBody_00458714 @ 00458714 ==== 
 * signature: undefined __register DelphiExceptionBody_00458714(int * param_1)
 * body: 00458714-00458868
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler00458703; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler00458703; bounded native reader00402fb8 */

void DelphiExceptionBody_00458714(int *param_1)

{
  ushort uVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  LPCSTR lpPathName;
  LSTATUS LVar7;
  undefined4 uVar8;
  undefined *dwItem1;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  HKEY extraout_ECX_06;
  HKEY extraout_ECX_07;
  HKEY extraout_ECX_08;
  HKEY extraout_ECX_09;
  HKEY extraout_ECX_10;
  HKEY extraout_ECX_11;
  HKEY extraout_ECX_12;
  HKEY extraout_ECX_13;
  HKEY pHVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  int *piVar10;
  int iVar11;
  int unaff_EBP;
  INT IVar12;
  undefined4 *in_FS_OFFSET;
  bool bVar13;
  undefined1 uVar14;
  undefined4 in_stack_00000000;
  LPCVOID dwItem2;
  code *pcStack00000008;
  LPDWORD pDVar15;
  
  *(undefined1 *)(unaff_EBP + -0x61) = 0;
  uVar8 = FUN_00402c24(param_1,0x406760);
  if ((char)uVar8 == '\0') {
    (**(code **)(**(int **)(unaff_EBP + -8) + 4))(*(int **)(unaff_EBP + -8),param_1);
  }
  FUN_00403210();
  do {
    piVar10 = (int *)(*(int *)(unaff_EBP + -8) + 0xc);
    *piVar10 = *piVar10 + -1;
    uVar8 = **(undefined4 **)(unaff_EBP + -0x78);
    FUN_00402668(*(int *)(unaff_EBP + -0x78));
    *(undefined4 *)(unaff_EBP + -0x78) = uVar8;
    *(undefined4 *)(*(int *)(unaff_EBP + -8) + 8) = *(undefined4 *)(unaff_EBP + -0x78);
    if (*(int *)(unaff_EBP + -0x78) == 0) {
      *(undefined4 *)(*(int *)(unaff_EBP + -8) + 4) = 0;
      (**(code **)(**(int **)(unaff_EBP + -8) + 8))
                (*(int **)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -0x74),
                 *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc));
      if (*(char *)(unaff_EBP + -0x62) != '\0') {
        SHChangeNotify(0x8000000,0,(LPCVOID)0x0,(LPCVOID)0x0);
      }
      if (*(int *)(unaff_EBP + -0x60) != 0) {
        (**(code **)(unaff_EBP + -0x60))();
        iVar11 = *(int *)(*(int *)(unaff_EBP + -0x6c) + 8);
        if (-1 < iVar11 + -1) {
          *(undefined4 *)(unaff_EBP + -0x80) = 0;
          do {
            FUN_004571c0(*(int *)(unaff_EBP + -0x6c),*(int *)(unaff_EBP + -0x80),
                         (int *)(unaff_EBP + -0x88));
            FUN_004578a8(*(uint **)(unaff_EBP + -0x88),*(int *)(unaff_EBP + -0x70),0);
            *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + 1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      *in_FS_OFFSET = in_stack_00000000;
      pcStack00000008 = FUN_00458873;
      TObject_Free(*(int **)(unaff_EBP + -0x6c));
      TObject_Free(*(int **)(unaff_EBP + -0x70));
      iVar11 = *(int *)(*(int *)(unaff_EBP + -0xc) + 8);
      if (-1 < iVar11 + -1) {
        *(undefined4 *)(unaff_EBP + -0x80) = 0;
        do {
          FUN_004571c0(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),
                       (int *)(unaff_EBP + -0x88));
          uVar8 = FUN_0042cf00(*(LPCSTR *)(unaff_EBP + -0x88));
          if ((char)uVar8 != '\0') {
            dwItem2 = (LPCVOID)0x0;
            FUN_004571c0(*(int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -0x80),
                         (int *)(unaff_EBP + -0x88));
            dwItem1 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x88));
            SHChangeNotify(0x1000,0x1001,dwItem1,dwItem2);
          }
          *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x80) + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      TObject_Free(*(int **)(unaff_EBP + -0x68));
      TObject_Free(*(int **)(unaff_EBP + -0xc));
      return;
    }
    (**(code **)(**(int **)(unaff_EBP + -8) + 8))
              (*(int **)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -0x74),
               *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc));
    iVar11 = unaff_EBP;
    FUN_00457f68(*(int *)(unaff_EBP + -0x78),extraout_EDX,extraout_ECX,unaff_EBP);
    uVar8 = 0;
    pDVar15 = (LPDWORD)*in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xfffffff4;
    uVar1 = *(ushort *)(*(int *)(unaff_EBP + -0x78) + 0x10);
    uVar4 = (uint)uVar1;
    if (uVar4 < 0x87) {
      if (uVar4 == 0x86) {
        iVar11 = FUN_0042dd54(*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),
                              *(LPCSTR *)(unaff_EBP + -0x5c));
        if ((iVar11 != 0) && (iVar11 != 2)) {
          *(undefined1 *)(unaff_EBP + -0x61) = 0;
        }
      }
      else if (uVar4 < 0x83) {
        if (uVar4 == 0x82) {
          FUN_00403518((int *)(unaff_EBP + -0x7c),*(int *)(unaff_EBP + -0x30));
          if ((*(char *)(unaff_EBP + -1) != '\0') ||
             (pHVar9 = extraout_ECX_06, *(int *)(unaff_EBP + -0x7c) == 0)) {
            FUN_00403518((int *)(unaff_EBP + -0x7c),*(int *)(unaff_EBP + -0x34));
            pHVar9 = extraout_ECX_07;
          }
          if ((*(char *)(unaff_EBP + -1) == '\0') &&
             ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 1) != 0)) {
            uVar14 = (*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 8) == 0;
            if (!(bool)uVar14) {
              FUN_00455854(*(undefined **)(unaff_EBP + -0x34));
            }
            FUN_00403708(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34));
            if (!(bool)uVar14) {
              uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8);
              cVar3 = FUN_00457da4(*(LPCSTR *)(unaff_EBP + -0x7c),(uVar4 & 0x20) != 0,
                                   (uVar4 & 0x80) != 0,(uVar4 & 0x100) != 0,unaff_EBP);
              if (cVar3 == '\0') {
                *(undefined1 *)(unaff_EBP + -0x61) = 0;
              }
            }
          }
          else if ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 8) == 0) {
LAB_004583ee:
            bVar13 = (*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 0x10) == 0;
            if ((!bVar13) &&
               (FUN_00403708(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34)),
               pHVar9 = extraout_ECX_10, bVar13)) {
              FUN_00456a34(*(LPCSTR *)(unaff_EBP + -0x34),'\x01');
              pHVar9 = extraout_ECX_11;
            }
            bVar13 = (*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 0x40) == 0;
            if ((!bVar13) &&
               (FUN_00403708(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34)),
               pHVar9 = extraout_ECX_12, bVar13)) {
              FUN_00457630(*(undefined **)(unaff_EBP + -0x34));
              pHVar9 = extraout_ECX_13;
            }
            if ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 4) != 0) {
              FUN_00456bb0(*(undefined **)(unaff_EBP + -0x2c),*(undefined **)(unaff_EBP + -0x28),
                           pHVar9);
            }
            if ((*(char *)(unaff_EBP + -1) != '\0') ||
               ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 2) == 0)) {
              uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8);
              cVar3 = FUN_00457da4(*(LPCSTR *)(unaff_EBP + -0x7c),(uVar4 & 0x20) != 0,
                                   (uVar4 & 0x80) != 0,(uVar4 & 0x100) != 0,unaff_EBP);
              if (cVar3 == '\0') {
                *(undefined1 *)(unaff_EBP + -0x61) = 0;
              }
            }
          }
          else {
            cVar3 = FUN_00455854(*(undefined **)(unaff_EBP + -0x34));
            if (cVar3 != '\0') {
              uVar8 = FUN_0042ceec(*(LPCSTR *)(unaff_EBP + -0x7c));
              bVar13 = (char)uVar8 == '\0';
              if ((!bVar13) &&
                 ((FUN_00403708(*(uint **)(unaff_EBP + -0x7c),*(uint **)(unaff_EBP + -0x34)),
                  pHVar9 = extraout_ECX_08, !bVar13 ||
                  (cVar3 = (**(code **)**(undefined4 **)(unaff_EBP + -8))
                                     (*(undefined4 **)(unaff_EBP + -8),
                                      *(undefined4 *)(unaff_EBP + -0x34)), pHVar9 = extraout_ECX_09,
                  cVar3 != '\0')))) goto LAB_004583ee;
            }
          }
        }
        else if (uVar4 == 1) {
          FUN_00403518((int *)(unaff_EBP + -0x8c),0x4588c4);
          FUN_00403600((int *)(unaff_EBP + -0x8c),*(undefined4 **)(unaff_EBP + -0x34));
          FUN_00454a58(0xa9,*(undefined4 *)(unaff_EBP + -0x8c),(int *)(unaff_EBP + -0x88));
          iVar11 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                *(undefined4 **)(unaff_EBP + -0x88));
          FUN_004031a0(iVar11);
        }
        else if (1 < uVar4 - 0x10) {
          if (uVar4 == 0x80) {
            if (*(char *)(unaff_EBP + -1) != '\0') {
              piVar10 = *(int **)(unaff_EBP + -0x78);
              do {
                if ((short)piVar10[4] == 0x80) {
                  *(undefined2 *)(piVar10 + 4) = 0xfff0;
                  FUN_00457f68((int)piVar10,uVar8,iVar11,unaff_EBP);
                  if ((*(int *)(unaff_EBP + -0x28) == 0) ||
                     (iVar5 = FUN_004571dc(*(int *)(unaff_EBP + -0x68),*(uint **)(unaff_EBP + -0x28)
                                          ), iVar11 = extraout_ECX_00, uVar8 = extraout_EDX_01,
                     iVar5 == -1)) {
                    IVar12 = 1;
                    uVar4 = piVar10[2];
                    if ((uVar4 & 8) == 0) {
                      if ((uVar4 & 0x10) == 0) {
                        if ((uVar4 & 0x40) != 0) {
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
                    if ((uVar4 & 4) == 0) {
                      if (((*(byte *)(piVar10 + 2) & 0x20) == 0) ||
                         (uVar6 = FUN_0042ceec(*(LPCSTR *)(unaff_EBP + -0x34)),
                         iVar11 = extraout_ECX_01, uVar8 = extraout_EDX_02, (char)uVar6 != '\0')) {
                        pDVar15 = (LPDWORD)(unaff_EBP + -0x80);
                        cVar3 = FUN_00455b7c(*(LPCSTR *)(unaff_EBP + -0x34),
                                             *(int *)(unaff_EBP + -0x30),
                                             *(undefined **)(unaff_EBP + -0x2c),pDVar15,
                                             (undefined *)0x457cf0,(WORD)IVar12,
                                             (piVar10[2] & 2U) != 0,(piVar10[2] & 1U) == 0);
                        iVar11 = extraout_ECX_02;
                        uVar8 = extraout_EDX_03;
                        if (cVar3 == '\0') {
                          *(undefined1 *)(unaff_EBP + -0x61) = 0;
                        }
                      }
                    }
                    else if (((*(byte *)(piVar10 + 2) & 0x20) == 0) ||
                            (uVar6 = FUN_0042cf14(*(LPCSTR *)(unaff_EBP + -0x34)),
                            iVar11 = extraout_ECX_03, uVar8 = extraout_EDX_04, (char)uVar6 != '\0'))
                    {
                      pDVar15 = (LPDWORD)(unaff_EBP + -0x80);
                      cVar3 = FUN_00455e14(*(LPCSTR *)(unaff_EBP + -0x34),
                                           *(undefined **)(unaff_EBP + -0x30),
                                           *(undefined **)(unaff_EBP + -0x2c),pDVar15,IVar12);
                      iVar11 = extraout_ECX_04;
                      uVar8 = extraout_EDX_05;
                      if (cVar3 == '\0') {
                        *(undefined1 *)(unaff_EBP + -0x61) = 0;
                      }
                    }
                    if (*(int *)(unaff_EBP + -0x28) != 0) {
                      FUN_0045710c(*(int *)(unaff_EBP + -0x68),*(undefined4 **)(unaff_EBP + -0x28));
                      iVar11 = extraout_ECX_05;
                      uVar8 = extraout_EDX_06;
                    }
                  }
                }
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
          }
          else {
            if (uVar4 != 0x81) goto LAB_004586a6;
            if ((*(char *)(unaff_EBP + -1) != '\0') ||
               ((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 1) == 0)) {
              FUN_0042d9b4((int *)(unaff_EBP + -0x88));
              lpPathName = FUN_004037bc(*(undefined **)(unaff_EBP + -0x88));
              SetCurrentDirectoryA(lpPathName);
              uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8);
              pDVar15 = (LPDWORD)(unaff_EBP + -0x70);
              cVar3 = FUN_00455374(*(LPCSTR *)(unaff_EBP + -0x34),(uVar4 & 2) != 0,(uVar4 & 4) != 0,
                                   pDVar15,FUN_00457cdc,(uVar4 & 8) != 0);
              if ((cVar3 != '\0') &&
                 ((uVar4 = *(uint *)(*(int *)(unaff_EBP + -0x78) + 8), (uVar4 & 2) != 0 &&
                  ((uVar4 & 0x10) != 0)))) {
                SHChangeNotify(0x10,1,*(LPCVOID *)(unaff_EBP + -0x5c),(LPCVOID)0x0);
                FUN_0042545c(*(LPCSTR *)(unaff_EBP + -0x34),(int *)(unaff_EBP + -0x8c));
                FUN_0042d5b8(*(LPCSTR *)(unaff_EBP + -0x8c),(int *)(unaff_EBP + -0x88));
                FUN_0045713c(*(int *)(unaff_EBP + -0xc),*(uint **)(unaff_EBP + -0x88));
              }
            }
          }
        }
      }
      else if (uVar4 != 0x83) {
        if (uVar4 == 0x84) {
          pcVar2 = *(char **)(unaff_EBP + -0x5c);
          FUN_00402ac8((char *)(unaff_EBP + -0x18c),pcVar2);
          uVar4 = *(byte *)(unaff_EBP + -0x18c) + 1;
          bVar13 = uVar4 == 0;
          FUN_0040290c((int *)(unaff_EBP + -0x18c),(int *)(DelphiKnownData_004588bc + 0x18),uVar4);
          if (bVar13) {
            WriteProfileStringA(*(LPCSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x54),
                                (LPCSTR)0x0);
          }
          else {
            WritePrivateProfileStringA
                      (*(LPCSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x54),(LPCSTR)0x0,
                       pcVar2);
          }
        }
        else {
          if (uVar4 != 0x85) goto LAB_004586a6;
          if (((*(byte *)(*(int *)(unaff_EBP + -0x78) + 8) & 1) == 0) ||
             (bVar13 = FUN_00457a2c(*(LPCSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x5c)),
             bVar13)) {
            pcVar2 = *(char **)(unaff_EBP + -0x5c);
            FUN_00402ac8((char *)(unaff_EBP + -0x18c),pcVar2);
            uVar4 = *(byte *)(unaff_EBP + -0x18c) + 1;
            bVar13 = uVar4 == 0;
            FUN_0040290c((int *)(unaff_EBP + -0x18c),(int *)(DelphiKnownData_004588bc + 0x18),uVar4)
            ;
            if (bVar13) {
              WriteProfileStringA(*(LPCSTR *)(unaff_EBP + -0x58),(LPCSTR)0x0,(LPCSTR)0x0);
            }
            else {
              WritePrivateProfileStringA
                        (*(LPCSTR *)(unaff_EBP + -0x58),(LPCSTR)0x0,(LPCSTR)0x0,pcVar2);
            }
          }
        }
      }
    }
    else if (uVar4 < 0x8b) {
      if (uVar4 == 0x8a) {
        FUN_00455854(*(undefined **)(unaff_EBP + -0x34));
      }
      else if (uVar4 == 0x87) {
        LVar7 = RegOpenKeyExA(*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),
                              *(LPCSTR *)(unaff_EBP + -0x5c),0,2,(PHKEY)(unaff_EBP + -0x84));
        if (LVar7 == 0) {
          LVar7 = RegSetValueExA(*(HKEY *)(unaff_EBP + -0x84),*(LPCSTR *)(unaff_EBP + -0x58),0,1,
                                 &DAT_0047cf68,1);
          if (LVar7 != 0) {
            *(undefined1 *)(unaff_EBP + -0x61) = 0;
          }
          RegCloseKey(*(HKEY *)(unaff_EBP + -0x84));
        }
      }
      else if (uVar4 == 0x88) {
        LVar7 = FUN_0042de54(*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),
                             *(LPCSTR *)(unaff_EBP + -0x5c));
        if (((LVar7 != 0) && (LVar7 != 2)) && (LVar7 != 0x91)) {
          *(undefined1 *)(unaff_EBP + -0x61) = 0;
        }
      }
      else {
        if (uVar4 != 0x89) goto LAB_004586a6;
        LVar7 = RegOpenKeyExA(*(HKEY *)(*(int *)(unaff_EBP + -0x78) + 8),
                              *(LPCSTR *)(unaff_EBP + -0x5c),0,3,(PHKEY)(unaff_EBP + -0x84));
        if (((LVar7 == 0) &&
            (bVar13 = FUN_0042dcd4(*(HKEY *)(unaff_EBP + -0x84),*(LPCSTR *)(unaff_EBP + -0x58)),
            bVar13)) &&
           (LVar7 = RegDeleteValueA(*(HKEY *)(unaff_EBP + -0x84),*(LPCSTR *)(unaff_EBP + -0x58)),
           LVar7 != 0)) {
          *(undefined1 *)(unaff_EBP + -0x61) = 0;
        }
      }
    }
    else if (uVar4 == 0x8b) {
      *(undefined1 *)(unaff_EBP + -0x62) = 1;
    }
    else if ((uVar4 != 0x8c) && (uVar4 != 0xfff0)) {
LAB_004586a6:
      *(uint *)(unaff_EBP + -0x194) = (uint)uVar1;
      *(undefined1 *)(unaff_EBP + -400) = 0;
      FUN_00407fa0(DelphiKnownData_004588bc + 0x24,unaff_EBP + -0x194,0,(int *)(unaff_EBP + -0x8c));
      FUN_00454a58(0xa9,*(undefined4 *)(unaff_EBP + -0x8c),(int *)(unaff_EBP + -0x88));
      iVar11 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),1),
                            *(undefined4 **)(unaff_EBP + -0x88));
      FUN_004031a0(iVar11);
    }
    *in_FS_OFFSET = pDVar15;
  } while( true );
}


