
/* ==== FUN_00474170 @ 00474170 ==== 
 * signature: undefined __register FUN_00474170(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00474170-004752a9
 */

void FUN_00474170(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  int iVar3;
  uint bFailIfExists;
  LPCSTR pCVar4;
  LPCSTR lpExistingFileName;
  BOOL BVar5;
  HKEY pHVar6;
  LSTATUS LVar7;
  undefined3 extraout_var_05;
  int *piVar8;
  BYTE *pBVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  uint uVar10;
  undefined4 *in_FS_OFFSET;
  bool bVar11;
  LPSTR pCVar12;
  undefined *puVar13;
  DWORD DVar14;
  uint *puVar15;
  LPDWORD pDVar16;
  undefined *puVar17;
  DWORD DVar18;
  DWORD *pDVar19;
  LPSECURITY_ATTRIBUTES p_Var20;
  DWORD *pDVar21;
  DWORD DVar22;
  LPCSTR *ppCVar23;
  REGSAM RVar24;
  LPBYTE pBVar25;
  HKEY *ppHVar26;
  LPDWORD lpcbData;
  undefined4 uStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  undefined *local_54;
  undefined *local_50;
  undefined *local_4c;
  uint *local_48;
  LPCSTR local_44;
  int local_40 [3];
  DWORD local_34;
  DWORD local_30;
  int local_2c;
  DWORD local_28;
  DWORD local_24;
  undefined4 *local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined4 *local_14;
  HKEY local_10;
  undefined *local_c;
  undefined1 local_5;
  
  pcStack_64 = (code *)&stack0xfffffffc;
  local_44 = (LPCSTR)0x0;
  local_48 = (uint *)0x0;
  local_4c = (undefined *)0x0;
  local_50 = (undefined *)0x0;
  local_54 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  local_20 = (undefined4 *)0x0;
  pcStack_68 = thunk_FUN_004030e8;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  iVar2 = *(int *)(param_4 + 0xc);
  uVar10 = iVar2 - 1;
  bVar11 = uVar10 == 0;
  local_5 = 1;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004752bd + 0xb));
  if (bVar11) {
    FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_44);
    uVar1 = FUN_0042ceec(local_44);
    FUN_00444ec4(param_4,uVar10,uVar1);
  }
  else {
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004752bd + 0x1f));
    if (bVar11) {
      FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_44);
      uVar1 = FUN_0042cf00(local_44);
      FUN_00444ec4(param_4,uVar10,uVar1);
    }
    else {
      FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004752bd + 0x33));
      if (bVar11) {
        FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_44);
        uVar1 = FUN_0042cf14(local_44);
        FUN_00444ec4(param_4,uVar10,uVar1);
      }
      else {
        FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004752bd + 0x4b));
        if (bVar11) {
          FUN_00444dd4(param_4,iVar2 - 5,(int *)&local_48);
          ppCVar23 = &local_44;
          puVar15 = local_48;
          FUN_00444dd4(param_4,iVar2 - 4,(int *)&local_4c);
          puVar17 = local_4c;
          FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_50);
          puVar13 = local_50;
          FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_54);
          FUN_0042cf24(local_54,puVar13,puVar17,(int *)ppCVar23,(undefined *)puVar15);
          FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
        }
        else {
          FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004752bd + 99));
          if (bVar11) {
            FUN_00444d78(param_4,iVar2 - 5);
            FUN_00444d78(param_4,iVar2 - 6);
            FUN_00444dd4(param_4,iVar2 - 7,(int *)&local_44);
            pCVar4 = local_44;
            FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_48);
            puVar15 = local_48;
            FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_4c);
            puVar13 = local_4c;
            uVar1 = FUN_00444d78(param_4,iVar2 - 4);
            iVar2 = FUN_0042cfc8(puVar13,(undefined *)puVar15,uVar1,pCVar4);
            FUN_00445008(param_4,uVar10,iVar2);
          }
          else {
            FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004752bd + 0x77));
            if (bVar11) {
              FUN_00444dd4(param_4,iVar2 - 5,(int *)&local_44);
              pCVar4 = local_44;
              FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_48);
              puVar15 = local_48;
              FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_4c);
              puVar13 = local_4c;
              bVar11 = FUN_00444d4c(param_4,iVar2 - 4);
              bVar11 = FUN_0042d05c(puVar13,(undefined *)puVar15,CONCAT31(extraout_var,bVar11),
                                    pCVar4);
              FUN_00444ec4(param_4,uVar10,CONCAT31(extraout_var_00,bVar11));
            }
            else {
              FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004752bd + 0x8b));
              if (bVar11) {
                FUN_00444dd4(param_4,iVar2 - 4,(int *)&local_44);
                pCVar4 = local_44;
                FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_48);
                puVar15 = local_48;
                FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_4c);
                uVar1 = FUN_0042d10c(local_4c,puVar15,pCVar4);
                FUN_00444ec4(param_4,uVar10,uVar1);
              }
              else {
                FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004752bd + 0xa3));
                if (bVar11) {
                  FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_44);
                  pCVar4 = local_44;
                  FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48);
                  bVar11 = FUN_0042d158((undefined *)local_48,pCVar4);
                  FUN_00444ec4(param_4,uVar10,CONCAT31(extraout_var_01,bVar11));
                }
                else {
                  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004752bd + 0xbf))
                  ;
                  if (bVar11) {
                    FUN_00444dd4(param_4,iVar2 - 5,(int *)&local_44);
                    pCVar4 = local_44;
                    FUN_00444dd4(param_4,iVar2 - 4,(int *)&local_48);
                    puVar15 = local_48;
                    FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_4c);
                    puVar13 = local_4c;
                    FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_50);
                    bVar11 = FUN_0042d1c8(local_50,puVar13,(undefined *)puVar15,pCVar4);
                    FUN_00444ec4(param_4,uVar10,CONCAT31(extraout_var_02,bVar11));
                  }
                  else {
                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                 (uint *)(DelphiKnownData_004752bd + 0xd7));
                    if (bVar11) {
                      FUN_00444dd4(param_4,iVar2 - 5,(int *)&local_44);
                      pCVar4 = local_44;
                      FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_48);
                      puVar15 = local_48;
                      FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_4c);
                      puVar13 = local_4c;
                      uVar1 = FUN_00444d78(param_4,iVar2 - 4);
                      uVar1 = FUN_0042d238(puVar13,(undefined *)puVar15,uVar1,pCVar4);
                      FUN_00444ec4(param_4,uVar10,uVar1);
                    }
                    else {
                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                   (uint *)(DelphiKnownData_004752bd + 0xeb));
                      if (bVar11) {
                        FUN_00444dd4(param_4,iVar2 - 5,(int *)&local_44);
                        pCVar4 = local_44;
                        FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_48);
                        puVar15 = local_48;
                        FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_4c);
                        puVar13 = local_4c;
                        bVar11 = FUN_00444d4c(param_4,iVar2 - 4);
                        uVar1 = FUN_0042d298(puVar13,(undefined *)puVar15,
                                             CONCAT31(extraout_var_03,bVar11),pCVar4);
                        FUN_00444ec4(param_4,uVar10,uVar1);
                      }
                      else {
                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                     (uint *)(DelphiKnownData_004752bd + 0xff));
                        if (bVar11) {
                          FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_44);
                          pCVar4 = local_44;
                          FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48);
                          puVar15 = local_48;
                          FUN_00444dd4(param_4,uVar10,(int *)&local_4c);
                          FUN_0042d2b0(local_4c,(undefined *)puVar15,pCVar4);
                        }
                        else {
                          FUN_00403708(*(uint **)(param_2 + 0x10),
                                       (uint *)(DelphiKnownData_004752bd + 0x117));
                          if (bVar11) {
                            FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_44);
                            pCVar4 = local_44;
                            FUN_00444dd4(param_4,uVar10,(int *)&local_48);
                            FUN_0042d2fc((undefined *)local_48,pCVar4);
                          }
                          else {
                            FUN_00403708(*(uint **)(param_2 + 0x10),
                                         (uint *)(DelphiKnownData_004752bd + 0x133));
                            if (bVar11) {
                              FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48);
                              FUN_0042d338((undefined *)local_48,(int *)&local_44);
                              FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
                            }
                            else {
                              FUN_00403708(*(uint **)(param_2 + 0x10),
                                           (uint *)(DelphiKnownData_004752bd + 0x143));
                              if (bVar11) {
                                FUN_0042d388((int *)&local_44);
                                FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
                              }
                              else {
                                FUN_00403708(*(uint **)(param_2 + 0x10),
                                             (uint *)(DelphiKnownData_004752bd + 0x157));
                                if (bVar11) {
                                  iVar2 = FUN_0042d440();
                                  FUN_00445008(param_4,uVar10,iVar2);
                                }
                                else {
                                  FUN_00403708(*(uint **)(param_2 + 0x10),
                                               (uint *)(DelphiKnownData_004752bd + 0x16b));
                                  if (bVar11) {
                                    iVar2 = FUN_00444d78(param_4,iVar2 - 2);
                                    FUN_0042d4ac(iVar2,(int *)&local_44);
                                    FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
                                  }
                                  else {
                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                 (uint *)(DelphiKnownData_004752bd + 0x17f));
                                    if (bVar11) {
                                      FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48);
                                      FUN_0042d548((int)local_48,(int *)&local_44);
                                      FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
                                    }
                                    else {
                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                   (uint *)(DelphiKnownData_004752bd + 0x197));
                                      if (bVar11) {
                                        FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48);
                                        FUN_0042d584((int)local_48,(int *)&local_44);
                                        FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
                                      }
                                      else {
                                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                                     (uint *)(DelphiKnownData_004752bd + 0x1af));
                                        if (bVar11) {
                                          FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48);
                                          FUN_0042d5b8((LPCSTR)local_48,(int *)&local_44);
                                          FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
                                        }
                                        else {
                                          FUN_00403708(*(uint **)(param_2 + 0x10),
                                                       (uint *)(DelphiKnownData_004752bd + 0x1d3));
                                          if (bVar11) {
                                            FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48);
                                            FUN_0042d604((int)local_48,(int *)&local_44);
                                            FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
                                          }
                                          else {
                                            FUN_00403708(*(uint **)(param_2 + 0x10),
                                                         (uint *)(DelphiKnownData_004752bd + 0x1e7))
                                            ;
                                            if (bVar11) {
                                              FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48);
                                              FUN_0042d65c((int)local_48,(int *)&local_44);
                                              FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
                                            }
                                            else {
                                              FUN_00403708(*(uint **)(param_2 + 0x10),
                                                           (uint *)(DelphiKnownData_004752bd + 0x1ff
                                                                   ));
                                              if (bVar11) {
                                                FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48);
                                                FUN_0042d960((undefined *)local_48,(int *)&local_44)
                                                ;
                                                FUN_004450dc(param_4,uVar10,(undefined4 *)local_44);
                                              }
                                              else {
                                                FUN_00403708(*(uint **)(param_2 + 0x10),
                                                             (uint *)(DelphiKnownData_004752bd +
                                                                     0x217));
                                                if (bVar11) {
                                                  FUN_0042d9b4((int *)&local_44);
                                                  FUN_004450dc(param_4,uVar10,(undefined4 *)local_44
                                                              );
                                                }
                                                else {
                                                  FUN_00403708(*(uint **)(param_2 + 0x10),
                                                               (uint *)(DelphiKnownData_004752bd +
                                                                       0x22b));
                                                  if (bVar11) {
                                                    FUN_0042d9e0((int *)&local_44);
                                                    FUN_004450dc(param_4,uVar10,
                                                                 (undefined4 *)local_44);
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x243));
                                                    if (bVar11) {
                                                      FUN_0042da0c((int *)&local_44);
                                                      FUN_004450dc(param_4,uVar10,
                                                                   (undefined4 *)local_44);
                                                    }
                                                    else {
                                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                   (uint *)(DelphiKnownData_004752bd
                                                                           + 599));
                                                      if (bVar11) {
                                                        FUN_00444dd4(param_4,uVar10,(int *)&local_14
                                                                    );
                                                        FUN_00444dd4(param_4,iVar2 - 3,
                                                                     (int *)&local_44);
                                                        pCVar4 = local_44;
                                                        FUN_00444dd4(param_4,iVar2 - 2,
                                                                     (int *)&local_48);
                                                        FUN_0042db04((int *)&local_14,local_48,
                                                                     (undefined4 *)pCVar4);
                                                        FUN_004450dc(param_4,uVar10,local_14);
                                                      }
                                                      else {
                                                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                     (uint *)(
                                                  DelphiKnownData_004752bd + 0x26f));
                                                  if (bVar11) {
                                                    bVar11 = FUN_0042dbf4();
                                                    FUN_00444ec4(param_4,uVar10,
                                                                 CONCAT31(extraout_var_04,bVar11));
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x283));
                                                    if (bVar11) {
                                                      FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_c
                                                                  );
                                                      iVar3 = FUN_004255fc(local_c,DAT_0047eef4);
                                                      if (iVar3 == 0) {
                                                        FUN_00444ec4(param_4,uVar10,0);
                                                      }
                                                      else {
                                                        bVar11 = FUN_00444d4c(param_4,iVar2 - 4);
                                                        bFailIfExists = (uint)bVar11;
                                                        FUN_00444dd4(param_4,iVar2 - 3,
                                                                     (int *)&local_44);
                                                        pCVar4 = FUN_004037bc(local_44);
                                                        lpExistingFileName = FUN_004037bc(local_c);
                                                        BVar5 = CopyFileA(lpExistingFileName,pCVar4,
                                                                          bFailIfExists);
                                                        FUN_00444ec4(param_4,uVar10,
                                                                     (uint)(BVar5 != 0));
                                                      }
                                                    }
                                                    else {
                                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                   (uint *)(DelphiKnownData_004752bd
                                                                           + 0x297));
                                                      if (bVar11) {
                                                        FUN_00444dd4(param_4,iVar2 - 2,
                                                                     (int *)&local_14);
                                                        uVar1 = FUN_0042d6b4((int *)&local_14);
                                                        FUN_00444ec4(param_4,uVar10,uVar1);
                                                        FUN_004450dc(param_4,iVar2 - 2,local_14);
                                                      }
                                                      else {
                                                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                     (uint *)(
                                                  DelphiKnownData_004752bd + 0x2b7));
                                                  if (bVar11) {
                                                    pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 2);
                                                    FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_14)
                                                    ;
                                                    ppHVar26 = &local_10;
                                                    RVar24 = 1;
                                                    DVar18 = 0;
                                                    pCVar4 = FUN_004037bc((undefined *)local_14);
                                                    LVar7 = RegOpenKeyExA(pHVar6,pCVar4,DVar18,
                                                                          RVar24,ppHVar26);
                                                    if (LVar7 == 0) {
                                                      FUN_00444ec4(param_4,uVar10,
                                                                   CONCAT31((int3)((uint)
                                                  extraout_ECX >> 8),1));
                                                  RegCloseKey(local_10);
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x2cf));
                                                    if (bVar11) {
                                                      pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 2)
                                                      ;
                                                      FUN_00444dd4(param_4,iVar2 - 3,
                                                                   (int *)&local_14);
                                                      ppHVar26 = &local_10;
                                                      RVar24 = 1;
                                                      DVar18 = 0;
                                                      pCVar4 = FUN_004037bc((undefined *)local_14);
                                                      LVar7 = RegOpenKeyExA(pHVar6,pCVar4,DVar18,
                                                                            RVar24,ppHVar26);
                                                      if (LVar7 == 0) {
                                                        FUN_00444dd4(param_4,iVar2 - 4,
                                                                     (int *)&local_18);
                                                        pCVar4 = FUN_004037bc(local_18);
                                                        bVar11 = FUN_0042dcd4(local_10,pCVar4);
                                                        FUN_00444ec4(param_4,uVar10,
                                                                     CONCAT31(extraout_var_05,bVar11
                                                                             ));
                                                        RegCloseKey(local_10);
                                                      }
                                                      else {
                                                        FUN_00444ec4(param_4,uVar10,0);
                                                      }
                                                    }
                                                    else {
                                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                   (uint *)(DelphiKnownData_004752bd
                                                                           + 0x2e7));
                                                      if (bVar11) {
                                                        piVar8 = (int *)FUN_00444d98(param_4,iVar2 -
                                                                                             4);
                                                        FUN_00441570(piVar8,1,local_40);
                                                        FUN_00444dd4(param_4,iVar2 - 3,
                                                                     (int *)&local_44);
                                                        pCVar4 = local_44;
                                                        pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 
                                                  2);
                                                  uVar1 = FUN_00474018(pHVar6,pCVar4,local_40);
                                                  FUN_00444ec4(param_4,uVar10,uVar1);
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x303));
                                                    if (bVar11) {
                                                      pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 2)
                                                      ;
                                                      FUN_00444dd4(param_4,iVar2 - 3,
                                                                   (int *)&local_14);
                                                      ppHVar26 = &local_10;
                                                      RVar24 = 1;
                                                      DVar18 = 0;
                                                      pCVar4 = FUN_004037bc((undefined *)local_14);
                                                      LVar7 = RegOpenKeyExA(pHVar6,pCVar4,DVar18,
                                                                            RVar24,ppHVar26);
                                                      if (LVar7 == 0) {
                                                        FUN_00444dd4(param_4,iVar2 - 4,
                                                                     (int *)&local_18);
                                                        FUN_00444dd4(param_4,iVar2 - 5U,
                                                                     (int *)&local_14);
                                                        pCVar4 = FUN_004037bc(local_18);
                                                        uVar1 = FUN_0042dcbc(local_10,pCVar4,
                                                                             (int *)&local_14);
                                                        FUN_00444ec4(param_4,uVar10,uVar1);
                                                        FUN_004450dc(param_4,iVar2 - 5U,local_14);
                                                        RegCloseKey(local_10);
                                                      }
                                                      else {
                                                        FUN_00444ec4(param_4,uVar10,0);
                                                      }
                                                    }
                                                    else {
                                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                   (uint *)(DelphiKnownData_004752bd
                                                                           + 799));
                                                      if (bVar11) {
                                                        pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 
                                                  2);
                                                  FUN_00444dd4(param_4,iVar2 - 3,(int *)&local_14);
                                                  ppHVar26 = &local_10;
                                                  RVar24 = 1;
                                                  DVar18 = 0;
                                                  pCVar4 = FUN_004037bc((undefined *)local_14);
                                                  LVar7 = RegOpenKeyExA(pHVar6,pCVar4,DVar18,RVar24,
                                                                        ppHVar26);
                                                  if (LVar7 == 0) {
                                                    FUN_00444dd4(param_4,iVar2 - 4,(int *)&local_18)
                                                    ;
                                                    FUN_00444dd4(param_4,iVar2 - 5U,(int *)&local_14
                                                                );
                                                    pCVar4 = FUN_004037bc(local_18);
                                                    uVar1 = FUN_0042dcc8(local_10,pCVar4,
                                                                         (int *)&local_14);
                                                    FUN_00444ec4(param_4,uVar10,uVar1);
                                                    FUN_004450dc(param_4,iVar2 - 5U,local_14);
                                                    RegCloseKey(local_10);
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x343));
                                                    if (bVar11) {
                                                      pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 2)
                                                      ;
                                                      FUN_00444dd4(param_4,iVar2 - 3,
                                                                   (int *)&local_14);
                                                      ppHVar26 = &local_10;
                                                      RVar24 = 1;
                                                      DVar18 = 0;
                                                      pCVar4 = FUN_004037bc((undefined *)local_14);
                                                      LVar7 = RegOpenKeyExA(pHVar6,pCVar4,DVar18,
                                                                            RVar24,ppHVar26);
                                                      if (LVar7 == 0) {
                                                        FUN_00444dd4(param_4,iVar2 - 4,
                                                                     (int *)&local_18);
                                                        local_30 = 4;
                                                        pDVar21 = &local_30;
                                                        piVar8 = &local_2c;
                                                        pDVar19 = &local_24;
                                                        pDVar16 = (LPDWORD)0x0;
                                                        pCVar4 = FUN_004037bc(local_18);
                                                        LVar7 = RegQueryValueExA(local_10,pCVar4,
                                                                                 pDVar16,pDVar19,
                                                                                 (LPBYTE)piVar8,
                                                                                 pDVar21);
                                                        if ((LVar7 == 0) && (local_24 == 4)) {
                                                          FUN_00445008(param_4,iVar2 - 5,local_2c);
                                                          FUN_00444ec4(param_4,uVar10,
                                                                       CONCAT31((int3)((uint)
                                                  extraout_ECX_00 >> 8),1));
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  RegCloseKey(local_10);
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x35f));
                                                    if (bVar11) {
                                                      pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 2)
                                                      ;
                                                      FUN_00444dd4(param_4,iVar2 - 3,
                                                                   (int *)&local_14);
                                                      ppHVar26 = &local_10;
                                                      RVar24 = 1;
                                                      DVar18 = 0;
                                                      pCVar4 = FUN_004037bc((undefined *)local_14);
                                                      LVar7 = RegOpenKeyExA(pHVar6,pCVar4,DVar18,
                                                                            RVar24,ppHVar26);
                                                      if (LVar7 == 0) {
                                                        FUN_00444dd4(param_4,iVar2 - 4,
                                                                     (int *)&local_18);
                                                        pDVar21 = &local_30;
                                                        pBVar25 = (LPBYTE)0x0;
                                                        pDVar19 = &local_24;
                                                        pDVar16 = (LPDWORD)0x0;
                                                        pCVar4 = FUN_004037bc(local_18);
                                                        LVar7 = RegQueryValueExA(local_10,pCVar4,
                                                                                 pDVar16,pDVar19,
                                                                                 pBVar25,pDVar21);
                                                        if ((LVar7 == 0) && (local_24 == 3)) {
                                                          FUN_00403928((int *)&local_20,local_30);
                                                          pDVar21 = &local_30;
                                                          pBVar25 = (LPBYTE)FUN_004037c8((int *)&
                                                  local_20);
                                                  pDVar19 = &local_24;
                                                  pDVar16 = (LPDWORD)0x0;
                                                  pCVar4 = FUN_004037bc(local_18);
                                                  LVar7 = RegQueryValueExA(local_10,pCVar4,pDVar16,
                                                                           pDVar19,pBVar25,pDVar21);
                                                  if ((LVar7 == 0) && (local_24 == 3)) {
                                                    FUN_004450dc(param_4,iVar2 - 5,local_20);
                                                    FUN_00444ec4(param_4,uVar10,
                                                                 CONCAT31((int3)((uint)
                                                  extraout_ECX_01 >> 8),1));
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  RegCloseKey(local_10);
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x37b));
                                                    if (bVar11) {
                                                      pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 2)
                                                      ;
                                                      FUN_00444dd4(param_4,iVar2 - 3,
                                                                   (int *)&local_14);
                                                      pDVar21 = &local_34;
                                                      ppHVar26 = &local_10;
                                                      p_Var20 = (LPSECURITY_ATTRIBUTES)0x0;
                                                      RVar24 = 3;
                                                      DVar14 = 0;
                                                      pCVar12 = (LPSTR)0x0;
                                                      DVar18 = 0;
                                                      pCVar4 = FUN_004037bc((undefined *)local_14);
                                                      LVar7 = RegCreateKeyExA(pHVar6,pCVar4,DVar18,
                                                                              pCVar12,DVar14,RVar24,
                                                                              p_Var20,ppHVar26,
                                                                              pDVar21);
                                                      if (LVar7 == 0) {
                                                        FUN_00444dd4(param_4,iVar2 - 4,
                                                                     (int *)&local_18);
                                                        FUN_00444dd4(param_4,iVar2 - 5,
                                                                     (int *)&local_1c);
                                                        lpcbData = (LPDWORD)0x0;
                                                        pBVar25 = (LPBYTE)0x0;
                                                        pDVar21 = &local_28;
                                                        pDVar16 = (LPDWORD)0x0;
                                                        pCVar4 = FUN_004037bc(local_18);
                                                        LVar7 = RegQueryValueExA(local_10,pCVar4,
                                                                                 pDVar16,pDVar21,
                                                                                 pBVar25,lpcbData);
                                                        if ((LVar7 == 0) && (local_28 == 2)) {
                                                          local_24 = 2;
                                                        }
                                                        else {
                                                          local_24 = 1;
                                                        }
                                                        iVar2 = FUN_004035f8((int)local_1c);
                                                        DVar18 = iVar2 + 1;
                                                        pBVar9 = FUN_004037bc(local_1c);
                                                        LVar7 = RegSetValueExA(local_10,pCVar4,0,
                                                                               local_24,pBVar9,
                                                                               DVar18);
                                                        if (LVar7 == 0) {
                                                          FUN_00444ec4(param_4,uVar10,
                                                                       CONCAT31((int3)((uint)
                                                  extraout_ECX_02 >> 8),1));
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  RegCloseKey(local_10);
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x397));
                                                    if (bVar11) {
                                                      pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 2)
                                                      ;
                                                      FUN_00444dd4(param_4,iVar2 - 3,
                                                                   (int *)&local_14);
                                                      pDVar21 = &local_34;
                                                      ppHVar26 = &local_10;
                                                      p_Var20 = (LPSECURITY_ATTRIBUTES)0x0;
                                                      RVar24 = 2;
                                                      DVar14 = 0;
                                                      pCVar12 = (LPSTR)0x0;
                                                      DVar18 = 0;
                                                      pCVar4 = FUN_004037bc((undefined *)local_14);
                                                      LVar7 = RegCreateKeyExA(pHVar6,pCVar4,DVar18,
                                                                              pCVar12,DVar14,RVar24,
                                                                              p_Var20,ppHVar26,
                                                                              pDVar21);
                                                      if (LVar7 == 0) {
                                                        FUN_00444dd4(param_4,iVar2 - 4,
                                                                     (int *)&local_18);
                                                        FUN_00444dd4(param_4,iVar2 - 5,
                                                                     (int *)&local_1c);
                                                        iVar2 = FUN_004035f8((int)local_1c);
                                                        DVar18 = iVar2 + 1;
                                                        pBVar9 = FUN_004037bc(local_1c);
                                                        DVar22 = 7;
                                                        DVar14 = 0;
                                                        pCVar4 = FUN_004037bc(local_18);
                                                        LVar7 = RegSetValueExA(local_10,pCVar4,
                                                                               DVar14,DVar22,pBVar9,
                                                                               DVar18);
                                                        if (LVar7 == 0) {
                                                          FUN_00444ec4(param_4,uVar10,
                                                                       CONCAT31((int3)((uint)
                                                  extraout_ECX_03 >> 8),1));
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  RegCloseKey(local_10);
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x3bb));
                                                    if (bVar11) {
                                                      pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 2)
                                                      ;
                                                      FUN_00444dd4(param_4,iVar2 - 3,
                                                                   (int *)&local_14);
                                                      pDVar21 = &local_34;
                                                      ppHVar26 = &local_10;
                                                      p_Var20 = (LPSECURITY_ATTRIBUTES)0x0;
                                                      RVar24 = 2;
                                                      DVar14 = 0;
                                                      pCVar12 = (LPSTR)0x0;
                                                      DVar18 = 0;
                                                      pCVar4 = FUN_004037bc((undefined *)local_14);
                                                      LVar7 = RegCreateKeyExA(pHVar6,pCVar4,DVar18,
                                                                              pCVar12,DVar14,RVar24,
                                                                              p_Var20,ppHVar26,
                                                                              pDVar21);
                                                      if (LVar7 == 0) {
                                                        FUN_00444dd4(param_4,iVar2 - 4,
                                                                     (int *)&local_18);
                                                        local_2c = FUN_00444d78(param_4,iVar2 - 5);
                                                        DVar22 = 4;
                                                        piVar8 = &local_2c;
                                                        DVar14 = 4;
                                                        DVar18 = 0;
                                                        pCVar4 = FUN_004037bc(local_18);
                                                        LVar7 = RegSetValueExA(local_10,pCVar4,
                                                                               DVar18,DVar14,
                                                                               (BYTE *)piVar8,DVar22
                                                                              );
                                                        if (LVar7 == 0) {
                                                          FUN_00444ec4(param_4,uVar10,
                                                                       CONCAT31((int3)((uint)
                                                  extraout_ECX_04 >> 8),1));
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  RegCloseKey(local_10);
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x3d7));
                                                    if (bVar11) {
                                                      pHVar6 = (HKEY)FUN_00444d78(param_4,iVar2 - 2)
                                                      ;
                                                      FUN_00444dd4(param_4,iVar2 - 3,
                                                                   (int *)&local_14);
                                                      pDVar21 = &local_34;
                                                      ppHVar26 = &local_10;
                                                      p_Var20 = (LPSECURITY_ATTRIBUTES)0x0;
                                                      RVar24 = 2;
                                                      DVar14 = 0;
                                                      pCVar12 = (LPSTR)0x0;
                                                      DVar18 = 0;
                                                      pCVar4 = FUN_004037bc((undefined *)local_14);
                                                      LVar7 = RegCreateKeyExA(pHVar6,pCVar4,DVar18,
                                                                              pCVar12,DVar14,RVar24,
                                                                              p_Var20,ppHVar26,
                                                                              pDVar21);
                                                      if (LVar7 == 0) {
                                                        FUN_00444dd4(param_4,iVar2 - 4,
                                                                     (int *)&local_18);
                                                        FUN_00444dd4(param_4,iVar2 - 5,
                                                                     (int *)&local_20);
                                                        DVar18 = FUN_004035f8((int)local_20);
                                                        pBVar9 = (BYTE *)FUN_004037c8((int *)&
                                                  local_20);
                                                  DVar22 = 3;
                                                  DVar14 = 0;
                                                  pCVar4 = FUN_004037bc(local_18);
                                                  LVar7 = RegSetValueExA(local_10,pCVar4,DVar14,
                                                                         DVar22,pBVar9,DVar18);
                                                  if (LVar7 == 0) {
                                                    FUN_00444ec4(param_4,uVar10,
                                                                 CONCAT31((int3)((uint)
                                                  extraout_ECX_05 >> 8),1));
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  RegCloseKey(local_10);
                                                  }
                                                  else {
                                                    FUN_00444ec4(param_4,uVar10,0);
                                                  }
                                                  }
                                                  else {
                                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                 (uint *)(DelphiKnownData_004752bd +
                                                                         0x3f3));
                                                    if (bVar11) {
                                                      uVar1 = FUN_0042e1a8();
                                                      FUN_00444ec4(param_4,uVar10,uVar1);
                                                    }
                                                    else {
                                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                   (uint *)(DelphiKnownData_004752bd
                                                                           + 0x40b));
                                                      if (bVar11) {
                                                        uVar1 = FUN_0042e1b4();
                                                        FUN_00444ec4(param_4,uVar10,uVar1);
                                                      }
                                                      else {
                                                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                                                     (uint *)(
                                                  DelphiKnownData_004752bd + 0x427));
                                                  if (bVar11) {
                                                    FUN_00444dd4(param_4,iVar2 - 2,(int *)&local_48)
                                                    ;
                                                    FUN_0042e5d8((int)local_48,(int *)&local_44);
                                                    FUN_004450dc(param_4,uVar10,
                                                                 (undefined4 *)local_44);
                                                  }
                                                  else {
                                                    local_5 = 0;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_6c;
  pcStack_64 = FUN_004752b1;
  pcStack_68 = (code *)0x475294;
  FUN_004034a4((int *)&local_54,5);
  pcStack_68 = (code *)0x4752a1;
  FUN_004034a4((int *)&local_20,4);
  pcStack_68 = (code *)0x4752a9;
  FUN_00403484((int *)&local_c);
  return;
}


