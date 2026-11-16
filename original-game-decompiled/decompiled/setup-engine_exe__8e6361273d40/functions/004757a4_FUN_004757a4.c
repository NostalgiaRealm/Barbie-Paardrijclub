
/* ==== FUN_004757a4 @ 004757a4 ==== 
 * signature: undefined __register FUN_004757a4(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 004757a4-00475d16
 */

void FUN_004757a4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char cVar2;
  WORD WVar3;
  undefined4 uVar4;
  int iVar5;
  undefined3 extraout_var;
  int iVar6;
  undefined3 extraout_var_00;
  INT IVar7;
  HKEY extraout_ECX;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  bool bVar9;
  DWORD *pDVar10;
  LPCSTR pCVar11;
  code *pcVar12;
  int *in_stack_ffffffb0;
  undefined *puVar13;
  code *pcStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  LPCSTR local_30;
  undefined *local_2c;
  LPCSTR local_28;
  uint local_24 [2];
  undefined8 local_1c;
  int local_14;
  DWORD local_10;
  LPCSTR local_c;
  undefined1 local_5;
  
  puStack_40 = &stack0xfffffffc;
  local_28 = (LPCSTR)0x0;
  local_2c = (undefined *)0x0;
  local_30 = (LPCSTR)0x0;
  local_c = (LPCSTR)0x0;
  pcStack_44 = thunk_FUN_004030e8;
  pcStack_48 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_48;
  iVar5 = *(int *)(param_4 + 0xc);
  uVar8 = iVar5 - 1;
  bVar9 = uVar8 == 0;
  local_5 = 1;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475d2a + 10));
  if (bVar9) {
    FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_28);
    uVar4 = FUN_00455ed4(local_28);
    FUN_00444ec4(param_4,uVar8,uVar4);
  }
  else {
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475d2a + 0x22));
    if (bVar9) {
      FUN_00444dd4(param_4,uVar8,(int *)&local_28);
      in_stack_ffffffb0 = (int *)0x475833;
      pCVar11 = local_28;
      iVar5 = FUN_00444d78(param_4,iVar5 - 2);
      FUN_004561e0(pCVar11,iVar5);
    }
    else {
      FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475d2a + 0x3a));
      if (bVar9) {
        cVar1 = FUN_00444d4c(param_4,iVar5 - 5);
        in_stack_ffffffb0 = (int *)0x0;
        uVar4 = 0;
        FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_28);
        pCVar11 = local_28;
        cVar2 = FUN_00444d4c(param_4,iVar5 - 4);
        bVar9 = FUN_00444d4c(param_4,iVar5 - 3);
        uVar4 = FUN_00455374(pCVar11,bVar9,cVar2,uVar4,(undefined *)in_stack_ffffffb0,cVar1);
        FUN_00444ec4(param_4,uVar8,uVar4);
      }
      else {
        FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475d2a + 0x4a));
        if (bVar9) {
          FUN_00444dd4(param_4,iVar5 - 3,(int *)&local_2c);
          in_stack_ffffffb0 = (int *)0x4758d2;
          puVar13 = local_2c;
          FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_30);
          FUN_00454e08(local_30,puVar13,(int *)&local_28);
          FUN_004450dc(param_4,uVar8,(undefined4 *)local_28);
        }
        else {
          FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475d2a + 0x66));
          if (bVar9) {
            FUN_004560a4((int *)&local_28);
            FUN_004450dc(param_4,uVar8,(undefined4 *)local_28);
          }
          else {
            FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475d2a + 0x86));
            if (bVar9) {
              local_1c._4_4_ = 0;
              local_1c._0_4_ = FUN_00444e00(param_4,iVar5 - 3U);
              local_24[1] = 0;
              local_24[0] = FUN_00444e00(param_4,iVar5 - 4);
              FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_28);
              bVar9 = FUN_00456c68(local_28,&local_1c,(longlong *)local_24);
              FUN_00444ec4(param_4,uVar8,CONCAT31(extraout_var,bVar9));
              FUN_00430d30((uint *)&local_1c,0x100000);
              FUN_00430d30(local_24,0x100000);
              FUN_00445140(param_4,iVar5 - 3U,(uint)local_1c);
              FUN_00445140(param_4,iVar5 - 4,local_24[0]);
            }
            else {
              FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475d2a + 0x9e));
              if (bVar9) {
                FUN_004560e0((int *)&local_28);
                FUN_004450dc(param_4,uVar8,(undefined4 *)local_28);
              }
              else {
                FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475d2a + 0xba));
                if (bVar9) {
                  FUN_00444dd4(param_4,uVar8,(int *)&local_28);
                  in_stack_ffffffb0 = (int *)0x475a05;
                  pCVar11 = local_28;
                  bVar9 = FUN_00444d4c(param_4,iVar5 - 2);
                  FUN_004555a0(pCVar11,bVar9);
                }
                else {
                  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00475d2a + 0xda))
                  ;
                  if (bVar9) {
                    FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_28);
                    uVar4 = FUN_00455854(local_28);
                    FUN_00444ec4(param_4,uVar8,uVar4);
                  }
                  else {
                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                 (uint *)(DelphiKnownData_00475d2a + 0xfa));
                    if (bVar9) {
                      FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_c);
                      iVar6 = FUN_004255fc(local_c,DAT_0047eef4);
                      if (iVar6 == 0) {
                        FUN_00444ec4(param_4,uVar8,0);
                        FUN_00445008(param_4,iVar5 - 8,5);
                      }
                      else {
                        cVar1 = FUN_00444d4c(param_4,iVar5 - 5);
                        bVar9 = FUN_00444d4c(param_4,iVar5 - 6);
                        in_stack_ffffffb0 = (int *)CONCAT31(extraout_var_00,bVar9);
                        WVar3 = FUN_00444d78(param_4,iVar5 - 7);
                        pcVar12 = FUN_00475798;
                        pDVar10 = &local_10;
                        FUN_00444dd4(param_4,iVar5 - 4,(int *)&local_28);
                        pCVar11 = local_28;
                        FUN_00444dd4(param_4,iVar5 - 3,(int *)&local_2c);
                        uVar4 = FUN_00455b7c(local_c,(int)local_2c,pCVar11,pDVar10,pcVar12,WVar3,
                                             (char)in_stack_ffffffb0,cVar1);
                        FUN_00444ec4(param_4,uVar8,uVar4);
                        FUN_00445008(param_4,iVar5 - 8,local_10);
                      }
                    }
                    else {
                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                   (uint *)(DelphiKnownData_00475d2a + 0x10e));
                      if (bVar9) {
                        FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_c);
                        iVar6 = FUN_004255fc(local_c,DAT_0047eef4);
                        if (iVar6 == 0) {
                          FUN_00444ec4(param_4,uVar8,0);
                          FUN_00445008(param_4,iVar5 - 6,5);
                        }
                        else {
                          IVar7 = FUN_00444d78(param_4,iVar5 - 5);
                          in_stack_ffffffb0 = &local_14;
                          FUN_00444dd4(param_4,iVar5 - 4,(int *)&local_28);
                          pCVar11 = local_28;
                          FUN_00444dd4(param_4,iVar5 - 3,(int *)&local_2c);
                          uVar4 = FUN_00455e14(local_c,local_2c,pCVar11,in_stack_ffffffb0,IVar7);
                          FUN_00444ec4(param_4,uVar8,uVar4);
                          FUN_00445008(param_4,iVar5 - 6,local_14);
                        }
                      }
                      else {
                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                     (uint *)(DelphiKnownData_00475d2a + 0x126));
                        if (bVar9) {
                          FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_28);
                          in_stack_ffffffb0 = (int *)0x475bf3;
                          pCVar11 = local_28;
                          bVar9 = FUN_00444d4c(param_4,iVar5 - 3);
                          uVar4 = FUN_00455fa8(pCVar11,bVar9);
                          FUN_00444ec4(param_4,uVar8,uVar4);
                        }
                        else {
                          FUN_00403708(*(uint **)(param_2 + 0x10),
                                       (uint *)(DelphiKnownData_00475d2a + 0x13e));
                          if (bVar9) {
                            FUN_00444dd4(param_4,uVar8,(int *)&local_28);
                            in_stack_ffffffb0 = (int *)0x475c34;
                            pCVar11 = local_28;
                            bVar9 = FUN_00444d4c(param_4,iVar5 - 2);
                            FUN_00456844(pCVar11,bVar9);
                          }
                          else {
                            FUN_00403708(*(uint **)(param_2 + 0x10),
                                         (uint *)(DelphiKnownData_00475d2a + 0x156));
                            if (bVar9) {
                              FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_28);
                              in_stack_ffffffb0 = (int *)0x475c6d;
                              pCVar11 = local_28;
                              bVar9 = FUN_00444d4c(param_4,iVar5 - 3);
                              uVar4 = FUN_00456a34(pCVar11,bVar9);
                              FUN_00444ec4(param_4,uVar8,uVar4);
                            }
                            else {
                              FUN_00403708(*(uint **)(param_2 + 0x10),
                                           (uint *)(DelphiKnownData_00475d2a + 0x172));
                              if (bVar9) {
                                FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_28);
                                in_stack_ffffffb0 = (int *)0x475cae;
                                pCVar11 = local_28;
                                FUN_00444dd4(param_4,uVar8,(int *)&local_2c);
                                FUN_00456bb0(local_2c,pCVar11,extraout_ECX);
                              }
                              else {
                                FUN_00403708(*(uint **)(param_2 + 0x10),
                                             (uint *)(DelphiKnownData_00475d2a + 0x18a));
                                if (bVar9) {
                                  FUN_00444dd4(param_4,iVar5 - 2,(int *)&local_28);
                                  in_stack_ffffffb0 = (int *)0x475ce5;
                                  pCVar11 = local_28;
                                  FUN_00444dd4(param_4,uVar8,(int *)&local_2c);
                                  FUN_00454f04(local_2c,pCVar11);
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
  *in_FS_OFFSET = in_stack_ffffffb0;
  pcStack_48 = FUN_00475d1e;
  FUN_004034a4((int *)&local_30,3);
  FUN_00403484((int *)&local_c);
  return;
}


