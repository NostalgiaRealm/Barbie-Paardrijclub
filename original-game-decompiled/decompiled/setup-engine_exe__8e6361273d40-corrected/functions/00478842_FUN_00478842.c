
/* ==== FUN_00478842 @ 00478842 ==== 
 * signature: undefined __register FUN_00478842(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00478842-00478843
 */

void FUN_00478842(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  LPCSTR pCVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  undefined *puVar4;
  char *pcVar5;
  HKEY pHVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar9;
  undefined4 *in_FS_OFFSET;
  bool bVar10;
  undefined4 uStack_50;
  code *pcStack_4c;
  LPCSTR pCStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined4 *puStack_2c;
  LPCSTR pCStack_28;
  LPCSTR pCStack_24;
  LPCSTR pCStack_20;
  int aiStack_1c [3];
  undefined4 *puStack_10;
  int *piStack_c;
  undefined1 uStack_5;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  pCStack_20 = (LPCSTR)0x0;
  pCStack_28 = (LPCSTR)0x0;
  puStack_2c = (undefined4 *)0x0;
  pCStack_24 = (LPCSTR)0x0;
  puStack_10 = (undefined4 *)0x0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  iVar1 = *(int *)(param_4 + 0xc);
  uVar9 = iVar1 - 1;
  bVar10 = uVar9 == 0;
  uStack_5 = 1;
  pCStack_48 = (LPCSTR)0x478886;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478e24 + 8));
  if (bVar10) {
    pCStack_48 = (LPCSTR)0x478892;
    FUN_00424610(DAT_0047e624);
    pCStack_48 = (LPCSTR)0x47889c;
    FUN_004245ac(DAT_0047e624);
  }
  else {
    pCStack_48 = (LPCSTR)0x4788ae;
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478e44 + 8));
    if (bVar10) {
      if (DAT_0047ee8c == 0) {
        pCStack_48 = (LPCSTR)0x4788f3;
        FUN_004450dc(param_4,uVar9,(undefined4 *)0x0);
      }
      else {
        pCStack_48 = (LPCSTR)0x4788cc;
        TForm_get_Caption(*(int **)(DAT_0047ee8c + 0x1c4),(int *)&pCStack_24);
        pCStack_48 = (LPCSTR)0x4788d7;
        FUN_0042d5b8(pCStack_24,(int *)&pCStack_20);
        pCStack_48 = (LPCSTR)0x4788e3;
        FUN_004450dc(param_4,uVar9,(undefined4 *)pCStack_20);
      }
    }
    else {
      pCStack_48 = (LPCSTR)0x478905;
      FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478e5c + 8));
      if (bVar10) {
        if (DAT_0047ee8c == 0) {
          pCStack_48 = (LPCSTR)0x47894a;
          FUN_004450dc(param_4,uVar9,(undefined4 *)0x0);
        }
        else {
          pCStack_48 = (LPCSTR)0x478923;
          TForm_get_Caption(*(int **)(DAT_0047ee8c + 0x1d0),(int *)&pCStack_24);
          pCStack_48 = (LPCSTR)0x47892e;
          FUN_0042d5b8(pCStack_24,(int *)&pCStack_20);
          pCStack_48 = (LPCSTR)0x47893a;
          FUN_004450dc(param_4,uVar9,(undefined4 *)pCStack_20);
        }
      }
      else {
        pCStack_48 = (LPCSTR)0x47895c;
        FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478e78 + 8));
        if (bVar10) {
          if (DAT_0047ee8c == 0) {
            pCStack_48 = (LPCSTR)0x478992;
            FUN_00444ec4(param_4,uVar9,0);
          }
          else {
            pCStack_48 = (LPCSTR)0x478977;
            bVar10 = TCheckBox_get_Checked(*(int *)(DAT_0047ee8c + 0x1d4));
            pCStack_48 = (LPCSTR)0x478982;
            FUN_00444ec4(param_4,uVar9,CONCAT31(extraout_var,bVar10));
          }
        }
        else {
          pCStack_48 = (LPCSTR)0x4789a4;
          FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478e90 + 8));
          if (bVar10) {
            pCStack_48 = (LPCSTR)0x4789b1;
            FUN_004450dc(param_4,uVar9,(undefined4 *)0x0);
            if (DAT_0047ee8c != 0) {
              pCStack_48 = (LPCSTR)0x4789c8;
              puVar3 = (undefined4 *)FUN_0045d614(DAT_0047ee8c);
              if (puVar3 != (undefined4 *)0x0) {
                pCStack_48 = (LPCSTR)0x4789dc;
                bVar10 = FUN_00444d4c(param_4,iVar1 - 2);
                if (bVar10) {
                  pCStack_48 = (LPCSTR)0x4789ec;
                  FUN_004450dc(param_4,uVar9,(undefined4 *)puVar3[1]);
                }
                else {
                  pCStack_48 = (LPCSTR)0x4789fc;
                  FUN_004450dc(param_4,uVar9,(undefined4 *)*puVar3);
                }
              }
            }
          }
          else {
            pCStack_48 = (LPCSTR)0x478a0e;
            FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478e90 + 0x20));
            if (bVar10) {
              if (DAT_0047ee8c != 0) {
                pCStack_48 = (LPCSTR)0x478a29;
                piStack_c = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1)
                                                ,extraout_ECX);
                pcStack_4c = thunk_FUN_004030e8;
                uStack_50 = *in_FS_OFFSET;
                *in_FS_OFFSET = &uStack_50;
                pCStack_48 = &stack0xfffffffc;
                bVar10 = FUN_00444d4c(param_4,iVar1 - 2);
                FUN_0045d838(DAT_0047ee8c,piStack_c,bVar10);
                FUN_0040c2a0(piStack_c,(int *)&pCStack_20);
                FUN_004450dc(param_4,uVar9,(undefined4 *)pCStack_20);
                *in_FS_OFFSET = 0;
                pcStack_4c = (code *)0x478ddc;
                uStack_50 = 0x478a81;
                TObject_Free(piStack_c);
                return;
              }
              pCStack_48 = (LPCSTR)0x478a94;
              FUN_004450dc(param_4,uVar9,(undefined4 *)0x0);
            }
            else {
              pCStack_48 = (LPCSTR)0x478aa6;
              FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478ecc + 8));
              if (bVar10) {
                if (DAT_0047ee8c != 0) {
                  pCStack_48 = (LPCSTR)0x478ac1;
                  piStack_c = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_00 >>
                                                                          8),1),extraout_ECX_00);
                  pcStack_4c = thunk_FUN_004030e8;
                  uStack_50 = *in_FS_OFFSET;
                  *in_FS_OFFSET = &uStack_50;
                  pCStack_48 = &stack0xfffffffc;
                  bVar10 = FUN_00444d4c(param_4,iVar1 - 2);
                  FUN_0045d9a8(DAT_0047ee8c,piStack_c,bVar10);
                  FUN_0040c2a0(piStack_c,(int *)&pCStack_20);
                  FUN_004450dc(param_4,uVar9,(undefined4 *)pCStack_20);
                  *in_FS_OFFSET = 0;
                  pcStack_4c = (code *)0x478ddc;
                  uStack_50 = 0x478b19;
                  TObject_Free(piStack_c);
                  return;
                }
                pCStack_48 = (LPCSTR)0x478b2c;
                FUN_004450dc(param_4,uVar9,(undefined4 *)0x0);
              }
              else {
                pCStack_48 = (LPCSTR)0x478b3e;
                FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478ecc + 0x24));
                if (bVar10) {
                  pCStack_48 = (LPCSTR)0x478b53;
                  FUN_00444ec4(param_4,uVar9,
                               CONCAT31((int3)((uint)extraout_ECX_01 >> 8),DAT_0047f080 != '\0'));
                }
                else {
                  pCStack_48 = (LPCSTR)0x478b65;
                  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478f00 + 8));
                  if (bVar10) {
                    pCStack_48 = (LPCSTR)0x478b74;
                    FUN_00444dd4(param_4,iVar1 - 2,(int *)&pCStack_20);
                    pCStack_48 = (LPCSTR)0x478b7c;
                    puVar4 = FUN_004037bc(pCStack_20);
                    pCStack_48 = (LPCSTR)0x478b87;
                    FUN_00445008(param_4,uVar9,(int)puVar4);
                  }
                  else {
                    pCStack_48 = (LPCSTR)0x478b99;
                    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiMetadata_00478f00 + 0x24)
                                );
                    if (bVar10) {
                      pCStack_48 = (LPCSTR)0x478ba5;
                      pcVar5 = (char *)FUN_00444d78(param_4,iVar1 - 2);
                      pCStack_48 = (LPCSTR)0x478baf;
                      FUN_004035b0((int *)&pCStack_20,pcVar5);
                      pCStack_48 = (LPCSTR)0x478bbb;
                      FUN_004450dc(param_4,uVar9,(undefined4 *)pCStack_20);
                    }
                    else {
                      pCStack_48 = (LPCSTR)0x478bcd;
                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                   (uint *)(DelphiMetadata_00478f00 + 0x40));
                      if (bVar10) {
                        pCStack_48 = (LPCSTR)0x478be0;
                        FUN_00444ec4(param_4,uVar9,
                                     CONCAT31((int3)((uint)extraout_ECX_02 >> 8),
                                              *(undefined1 *)(DAT_0047e624 + 0x7c)));
                      }
                      else {
                        pCStack_48 = (LPCSTR)0x478bf2;
                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                     (uint *)(DelphiMetadata_00478f4c + 8));
                        if (bVar10) {
                          pCStack_48 = (LPCSTR)0x478c03;
                          FUN_00444dd4(param_4,iVar1 - 3,(int *)&pCStack_28);
                          pCStack_48 = pCStack_28;
                          pcStack_4c = (code *)0x478c14;
                          FUN_00444dd4(param_4,iVar1 - 2,(int *)&puStack_2c);
                          pCVar2 = pCStack_48;
                          pCStack_48 = (LPCSTR)0x478c20;
                          FUN_004781bc(puStack_2c,(int)pCVar2,(int *)&pCStack_20);
                          pCStack_48 = (LPCSTR)0x478c2c;
                          FUN_004450dc(param_4,uVar9,(undefined4 *)pCStack_20);
                        }
                        else {
                          pCStack_48 = (LPCSTR)0x478c3e;
                          FUN_00403708(*(uint **)(param_2 + 0x10),
                                       (uint *)(DelphiMetadata_00478f4c + 0x20));
                          if (bVar10) {
                            pCStack_48 = (LPCSTR)0x478c4f;
                            FUN_00444dd4(param_4,iVar1 - 4,(int *)&pCStack_20);
                            pCStack_48 = pCStack_20;
                            pcStack_4c = (code *)0x478c62;
                            FUN_00444dd4(param_4,iVar1 - 3,(int *)&pCStack_28);
                            pcStack_4c = (code *)pCStack_28;
                            uStack_50 = 0x478c70;
                            pHVar6 = (HKEY)FUN_00444d78(param_4,iVar1 - 2);
                            pCVar2 = pCStack_48;
                            pCStack_48 = (LPCSTR)0x478c77;
                            uVar7 = FUN_00478334(pHVar6,(undefined4 *)pcStack_4c,pCVar2);
                            pCStack_48 = (LPCSTR)0x478c82;
                            FUN_00444ec4(param_4,uVar9,uVar7);
                          }
                          else {
                            pCStack_48 = (LPCSTR)0x478c94;
                            FUN_00403708(*(uint **)(param_2 + 0x10),
                                         (uint *)(DelphiMetadata_00478f4c + 0x38));
                            if (bVar10) {
                              pCStack_48 = (LPCSTR)0x478ca5;
                              FUN_00444dd4(param_4,iVar1 - 3,(int *)&puStack_10);
                              pCStack_48 = (LPCSTR)0x478cb2;
                              FUN_00444dd4(param_4,iVar1 - 2,(int *)&pCStack_20);
                              pCStack_48 = (LPCSTR)0x478cbd;
                              uVar7 = FUN_004783e0(pCStack_20,(int *)&puStack_10);
                              pCStack_48 = (LPCSTR)0x478cc8;
                              FUN_00444ec4(param_4,uVar9,uVar7);
                              pCStack_48 = (LPCSTR)0x478cd7;
                              FUN_004450dc(param_4,iVar1 - 3,puStack_10);
                            }
                            else {
                              pCStack_48 = (LPCSTR)0x478ce9;
                              FUN_00403708(*(uint **)(param_2 + 0x10),
                                           (uint *)(DelphiMetadata_00478f98 + 8));
                              if (bVar10) {
                                pCStack_48 = (LPCSTR)0x478cf7;
                                piVar8 = (int *)FUN_00444d98(param_4,iVar1 - 3);
                                pCStack_48 = (LPCSTR)0x478d01;
                                FUN_00441570(piVar8,1,aiStack_1c);
                                pCStack_48 = (LPCSTR)0x478d0e;
                                FUN_00444dd4(param_4,iVar1 - 2,(int *)&pCStack_20);
                                pCStack_48 = (LPCSTR)0x478d19;
                                uVar7 = FUN_004784b4(pCStack_20,aiStack_1c);
                                pCStack_48 = (LPCSTR)0x478d24;
                                FUN_00444ec4(param_4,uVar9,uVar7);
                              }
                              else {
                                pCStack_48 = (LPCSTR)0x478d36;
                                FUN_00403708(*(uint **)(param_2 + 0x10),
                                             (uint *)(DelphiMetadata_00478f98 + 0x24));
                                if (bVar10) {
                                  pCStack_48 = (LPCSTR)0x478d47;
                                  FUN_00444dd4(param_4,iVar1 - 3,(int *)&pCStack_20);
                                  pCStack_48 = pCStack_20;
                                  pcStack_4c = (code *)0x478d58;
                                  FUN_00444dd4(param_4,iVar1 - 2,(int *)&pCStack_28);
                                  pcStack_4c = (code *)pCStack_28;
                                  uStack_50 = 0x478d68;
                                  bVar10 = FUN_00444d4c(param_4,iVar1 - 4);
                                  pCVar2 = pCStack_48;
                                  pCStack_48 = (LPCSTR)0x478d71;
                                  uVar7 = FUN_004785e8((LPCSTR)pcStack_4c,pCVar2,bVar10);
                                  pCStack_48 = (LPCSTR)0x478d7c;
                                  FUN_00444ec4(param_4,uVar9,uVar7);
                                }
                                else {
                                  pCStack_48 = (LPCSTR)0x478d8b;
                                  FUN_00403708(*(uint **)(param_2 + 0x10),
                                               (uint *)(DelphiMetadata_00478fd0 + 8));
                                  if (bVar10) {
                                    pCStack_48 = (LPCSTR)0x478d99;
                                    piVar8 = (int *)FUN_00444d98(param_4,iVar1 - 3);
                                    pCStack_48 = (LPCSTR)0x478da3;
                                    FUN_00441570(piVar8,1,aiStack_1c);
                                    pCStack_48 = (LPCSTR)0x478db0;
                                    FUN_00444dd4(param_4,iVar1 - 2,(int *)&pCStack_20);
                                    pCStack_48 = pCStack_20;
                                    pcStack_4c = (code *)0x478dc0;
                                    bVar10 = FUN_00444d4c(param_4,iVar1 - 4);
                                    pCVar2 = pCStack_48;
                                    pCStack_48 = (LPCSTR)0x478dcb;
                                    uVar7 = FUN_004786fc(pCVar2,aiStack_1c,bVar10);
                                    pCStack_48 = (LPCSTR)0x478dd6;
                                    FUN_00444ec4(param_4,uVar9,uVar7);
                                  }
                                  else {
                                    uStack_5 = 0;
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
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_00478e16;
  pcStack_40 = (code *)0x478df6;
  FUN_004034a4((int *)&puStack_2c,2);
  pcStack_40 = (code *)0x478dfe;
  FUN_00403484((int *)&pCStack_24);
  pcStack_40 = (code *)0x478e06;
  FUN_00403484((int *)&pCStack_20);
  pcStack_40 = (code *)0x478e0e;
  FUN_00403484((int *)&puStack_10);
  return;
}


