
/* ==== FUN_0047345c @ 0047345c ==== 
 * signature: undefined __register FUN_0047345c(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0047345c-00473b87
 */

void FUN_0047345c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  bool bVar9;
  undefined4 **ppuVar10;
  uint *puVar11;
  undefined4 uStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  int local_54;
  uint *local_50;
  uint *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int *local_30;
  int local_2c;
  int *local_24;
  int local_20;
  int *local_18;
  int local_14;
  undefined4 *local_c;
  undefined1 local_5;
  
  pcStack_64 = (code *)&stack0xfffffffc;
  local_4c = (uint *)0x0;
  local_50 = (uint *)0x0;
  local_54 = 0;
  local_c = (undefined4 *)0x0;
  pcStack_68 = thunk_FUN_004030e8;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  iVar6 = *(int *)(param_4 + 0xc);
  uVar8 = iVar6 - 1;
  bVar9 = uVar8 == 0;
  local_5 = 1;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473b9b + 9));
  if (bVar9) {
    FUN_00471b6c();
  }
  else {
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473b9b + 0x25));
    if (bVar9) {
      FUN_00444dd4(param_4,uVar8,(int *)&local_4c);
      FUN_00471b8c(local_4c);
    }
    else {
      FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473b9b + 0x45));
      if (bVar9) {
        FUN_00444dd4(param_4,uVar8,(int *)&local_4c);
        FUN_00471bb4(local_4c);
      }
      else {
        FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473b9b + 0x69));
        if (bVar9) {
          FUN_00444dd4(param_4,uVar8,(int *)&local_4c);
          FUN_00471bdc(local_4c);
        }
        else {
          FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473b9b + 0x8d));
          if (bVar9) {
            bVar9 = FUN_00444d4c(param_4,uVar8);
            FUN_00471bf0(bVar9);
          }
          else {
            FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473b9b + 0xb1));
            if (bVar9) {
              FUN_00444dd4(param_4,iVar6 - 3U,(int *)&local_c);
              FUN_00444dd4(param_4,iVar6 - 2,(int *)&local_4c);
              uVar4 = FUN_00471cd0(local_4c,(int *)&local_c);
              FUN_00444ec4(param_4,uVar8,uVar4);
              FUN_004450dc(param_4,iVar6 - 3U,local_c);
            }
            else {
              FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473b9b + 0xc5));
              if (bVar9) {
                piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 2);
                FUN_00441570(piVar5,1,(int *)&local_18);
                piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 3);
                FUN_00441570(piVar5,1,(int *)&local_24);
                iVar6 = FUN_004358b0(*local_18,local_14);
                FUN_004358f4(local_24,local_20,iVar6);
                piVar5 = (int *)FUN_00473344((int *)&local_18,extraout_EDX,extraout_ECX);
                local_40 = (int *)FUN_00473344((int *)&local_24,extraout_EDX_00,extraout_ECX_00);
                uVar4 = FUN_00471da4(piVar5,(int *)0x0,local_40);
                FUN_00444ec4(param_4,uVar8,uVar4);
                FUN_004733d8(local_40,(int *)&local_24);
                TObject_Free(local_40);
                TObject_Free(piVar5);
              }
              else {
                FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473b9b + 0xdd));
                if (bVar9) {
                  piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 2);
                  FUN_00441570(piVar5,1,(int *)&local_18);
                  piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 3);
                  FUN_00441570(piVar5,1,(int *)&local_24);
                  piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 4);
                  FUN_00441570(piVar5,1,(int *)&local_30);
                  iVar6 = FUN_004358b0(*local_18,local_14);
                  FUN_004358f4(local_24,local_20,iVar6);
                  iVar6 = FUN_004358b0(*local_18,local_14);
                  FUN_004358f4(local_30,local_2c,iVar6);
                  piVar5 = (int *)FUN_00473344((int *)&local_18,extraout_EDX_01,extraout_ECX_01);
                  local_40 = (int *)FUN_00473344((int *)&local_24,extraout_EDX_02,extraout_ECX_02);
                  local_44 = (int *)FUN_00473344((int *)&local_30,extraout_EDX_03,extraout_ECX_03);
                  uVar4 = FUN_00471da4(piVar5,local_40,local_44);
                  FUN_00444ec4(param_4,uVar8,uVar4);
                  FUN_004733d8(local_44,(int *)&local_30);
                  TObject_Free(local_44);
                  TObject_Free(local_40);
                  TObject_Free(piVar5);
                }
                else {
                  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00473b9b + 0xf9))
                  ;
                  if (bVar9) {
                    FUN_00444dd4(param_4,iVar6 - 3U,(int *)&local_c);
                    FUN_00444dd4(param_4,iVar6 - 2,(int *)&local_4c);
                    uVar4 = FUN_00472108(local_4c,(int *)&local_c);
                    FUN_00444ec4(param_4,uVar8,uVar4);
                    FUN_004450dc(param_4,iVar6 - 3U,local_c);
                  }
                  else {
                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                 (uint *)(DelphiKnownData_00473b9b + 0x10d));
                    if (bVar9) {
                      piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 2);
                      FUN_00441570(piVar5,1,(int *)&local_18);
                      piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 3);
                      FUN_00441570(piVar5,1,(int *)&local_24);
                      iVar7 = FUN_004358b0(*local_18,local_14);
                      FUN_004358f4(local_24,local_20,iVar7);
                      piVar5 = (int *)FUN_00473344((int *)&local_18,extraout_EDX_04,extraout_ECX_04)
                      ;
                      local_40 = (int *)FUN_00473344((int *)&local_24,extraout_EDX_05,
                                                     extraout_ECX_05);
                      cVar2 = FUN_00444d4c(param_4,iVar6 - 5);
                      bVar9 = FUN_00444d4c(param_4,iVar6 - 4);
                      uVar4 = FUN_004721f8(piVar5,&local_40,bVar9,cVar2);
                      FUN_00444ec4(param_4,uVar8,uVar4);
                      FUN_004733d8(local_40,(int *)&local_24);
                      TObject_Free(local_40);
                      TObject_Free(piVar5);
                    }
                    else {
                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                   (uint *)(DelphiKnownData_00473b9b + 0x129));
                      if (bVar9) {
                        FUN_00444dd4(param_4,iVar6 - 3U,(int *)&local_c);
                        FUN_00444dd4(param_4,iVar6 - 2,(int *)&local_4c);
                        uVar4 = FUN_00472588(local_4c,&local_c);
                        FUN_00444ec4(param_4,uVar8,uVar4);
                        FUN_004450dc(param_4,iVar6 - 3U,local_c);
                      }
                      else {
                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                     (uint *)(DelphiKnownData_00473b9b + 0x13d));
                        if (bVar9) {
                          FUN_00444dd4(param_4,iVar6 - 5,(int *)&local_c);
                          ppuVar10 = &local_c;
                          FUN_00444dd4(param_4,iVar6 - 4,(int *)&local_4c);
                          puVar1 = local_4c;
                          FUN_00444dd4(param_4,iVar6 - 3,(int *)&local_50);
                          puVar11 = local_50;
                          FUN_00444dd4(param_4,iVar6 - 2,&local_54);
                          uVar4 = FUN_00472948(local_54,puVar11,puVar1,(int *)ppuVar10);
                          FUN_00444ec4(param_4,uVar8,uVar4);
                          FUN_004450dc(param_4,iVar6 - 5,local_c);
                        }
                        else {
                          FUN_00403708(*(uint **)(param_2 + 0x10),
                                       (uint *)(DelphiKnownData_00473b9b + 0x151));
                          if (bVar9) {
                            piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 2);
                            FUN_00441570(piVar5,1,(int *)&local_18);
                            piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 3);
                            FUN_00441570(piVar5,1,(int *)&local_24);
                            piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 4);
                            FUN_00441570(piVar5,1,(int *)&local_30);
                            piVar5 = (int *)FUN_00444d98(param_4,iVar6 - 5);
                            FUN_00441570(piVar5,1,(int *)&local_3c);
                            iVar6 = FUN_004358b0(*local_18,local_14);
                            FUN_004358f4(local_24,local_20,iVar6);
                            iVar6 = FUN_004358b0(*local_18,local_14);
                            FUN_004358f4(local_30,local_2c,iVar6);
                            iVar6 = FUN_004358b0(*local_18,local_14);
                            FUN_004358f4(local_3c,local_38,iVar6);
                            piVar5 = (int *)FUN_00473344((int *)&local_18,extraout_EDX_06,
                                                         extraout_ECX_06);
                            local_40 = (int *)FUN_00473344((int *)&local_24,extraout_EDX_07,
                                                           extraout_ECX_07);
                            local_44 = (int *)FUN_00473344((int *)&local_30,extraout_EDX_08,
                                                           extraout_ECX_08);
                            local_48 = (int *)FUN_00473344((int *)&local_3c,extraout_EDX_09,
                                                           extraout_ECX_09);
                            uVar4 = FUN_00472af4(piVar5,local_40,local_44,local_48);
                            FUN_00444ec4(param_4,uVar8,uVar4);
                            FUN_004733d8(local_48,(int *)&local_3c);
                            TObject_Free(local_48);
                            TObject_Free(local_44);
                            TObject_Free(local_40);
                            TObject_Free(piVar5);
                          }
                          else {
                            FUN_00403708(*(uint **)(param_2 + 0x10),
                                         (uint *)(DelphiKnownData_00473b9b + 0x169));
                            if (bVar9) {
                              FUN_00444dd4(param_4,iVar6 - 2,(int *)&local_4c);
                              puVar11 = local_4c;
                              bVar9 = FUN_00444d4c(param_4,iVar6 - 3);
                              uVar3 = FUN_00472e9c(puVar11,bVar9);
                              FUN_00444ec4(param_4,uVar8,CONCAT31(extraout_var,uVar3));
                            }
                            else {
                              FUN_00403708(*(uint **)(param_2 + 0x10),
                                           (uint *)(DelphiKnownData_00473b9b + 0x17d));
                              if (bVar9) {
                                FUN_00444dd4(param_4,iVar6 - 3,(int *)&local_4c);
                                puVar11 = local_4c;
                                FUN_00444dd4(param_4,iVar6 - 2,(int *)&local_50);
                                uVar3 = FUN_00472fa8(local_50,puVar11);
                                FUN_00444ec4(param_4,uVar8,CONCAT31(extraout_var_00,uVar3));
                              }
                              else {
                                FUN_00403708(*(uint **)(param_2 + 0x10),
                                             (uint *)(DelphiKnownData_00473b9b + 0x195));
                                if (bVar9) {
                                  iVar7 = FUN_00444d78(param_4,iVar6 - 4);
                                  FUN_00444dd4(param_4,iVar6 - 2,(int *)&local_4c);
                                  puVar1 = local_4c;
                                  FUN_00444dd4(param_4,uVar8,(int *)&local_50);
                                  puVar11 = local_50;
                                  iVar6 = FUN_00444d78(param_4,iVar6 - 3);
                                  FUN_0047311c(puVar11,puVar1,iVar6,iVar7);
                                }
                                else {
                                  FUN_00403708(*(uint **)(param_2 + 0x10),
                                               (uint *)(DelphiKnownData_00473b9b + 0x1ad));
                                  if (bVar9) {
                                    bVar9 = FUN_00444d4c(param_4,uVar8);
                                    FUN_00471c80(bVar9);
                                  }
                                  else {
                                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                                 (uint *)(DelphiKnownData_00473b9b + 0x1c9));
                                    if (bVar9) {
                                      FUN_004732d0();
                                    }
                                    else {
                                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                                   (uint *)(DelphiKnownData_00473b9b + 0x1ed));
                                      if (bVar9) {
                                        uVar3 = FUN_004732d8();
                                        FUN_00444ec4(param_4,uVar8,CONCAT31(extraout_var_01,uVar3));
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
  *in_FS_OFFSET = uStack_6c;
  pcStack_64 = FUN_00473b8f;
  pcStack_68 = (code *)0x473b7f;
  FUN_004034a4(&local_54,3);
  pcStack_68 = (code *)0x473b87;
  FUN_00403484((int *)&local_c);
  return;
}


