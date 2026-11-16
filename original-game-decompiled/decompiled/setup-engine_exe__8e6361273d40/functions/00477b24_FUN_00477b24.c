
/* ==== FUN_00477b24 @ 00477b24 ==== 
 * signature: undefined __register FUN_00477b24(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00477b24-00478018
 */

void FUN_00477b24(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  LPCSTR pCVar3;
  HWND pHVar4;
  LPARAM LVar5;
  WPARAM WVar6;
  UINT UVar7;
  LRESULT LVar8;
  BOOL BVar9;
  int iVar10;
  HMODULE pHVar11;
  FARPROC pFVar12;
  undefined4 extraout_ECX;
  uint uVar13;
  undefined4 *in_FS_OFFSET;
  bool bVar14;
  LPCSTR lpWindowName;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  undefined4 *local_c;
  uint uStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar1 = *(int *)(param_4 + 0xc);
  uVar13 = iVar1 - 1;
  bVar14 = uVar13 == 0;
  uStack_8 = 0x1000000;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047802c + 8));
  if (bVar14) {
    DVar2 = FUN_00444d78(param_4,uVar13);
    Sleep(DVar2);
  }
  else {
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047802c + 0x18));
    if (bVar14) {
      lpWindowName = (LPCSTR)0x0;
      FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_10);
      pCVar3 = FUN_004037bc(local_10);
      pHVar4 = FindWindowA(pCVar3,lpWindowName);
      FUN_00445008(param_4,uVar13,(int)pHVar4);
    }
    else {
      FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047802c + 0x38));
      if (bVar14) {
        FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_10);
        pCVar3 = FUN_004037bc(local_10);
        pHVar4 = FindWindowA((LPCSTR)0x0,pCVar3);
        FUN_00445008(param_4,uVar13,(int)pHVar4);
      }
      else {
        FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047802c + 0x58));
        if (bVar14) {
          LVar5 = FUN_00444d78(param_4,iVar1 - 5);
          WVar6 = FUN_00444d78(param_4,iVar1 - 4);
          UVar7 = FUN_00444d78(param_4,iVar1 - 3);
          pHVar4 = (HWND)FUN_00444d78(param_4,iVar1 - 2);
          LVar8 = SendMessageA(pHVar4,UVar7,WVar6,LVar5);
          FUN_00445008(param_4,uVar13,LVar8);
        }
        else {
          FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047802c + 0x6c));
          if (bVar14) {
            LVar5 = FUN_00444d78(param_4,iVar1 - 5);
            WVar6 = FUN_00444d78(param_4,iVar1 - 4);
            UVar7 = FUN_00444d78(param_4,iVar1 - 3);
            pHVar4 = (HWND)FUN_00444d78(param_4,iVar1 - 2);
            BVar9 = PostMessageA(pHVar4,UVar7,WVar6,LVar5);
            FUN_00444ec4(param_4,uVar13,(uint)(BVar9 != 0));
          }
          else {
            FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047802c + 0x80));
            if (bVar14) {
              LVar5 = FUN_00444d78(param_4,iVar1 - 5);
              WVar6 = FUN_00444d78(param_4,iVar1 - 4);
              UVar7 = FUN_00444d78(param_4,iVar1 - 3);
              pHVar4 = (HWND)FUN_00444d78(param_4,iVar1 - 2);
              BVar9 = SendNotifyMessageA(pHVar4,UVar7,WVar6,LVar5);
              FUN_00444ec4(param_4,uVar13,(uint)(BVar9 != 0));
            }
            else {
              FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047802c + 0x9c));
              if (bVar14) {
                FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_10);
                pCVar3 = FUN_004037bc(local_10);
                UVar7 = RegisterWindowMessageA(pCVar3);
                FUN_00445008(param_4,uVar13,UVar7);
              }
              else {
                FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047802c + 0xbc));
                if (bVar14) {
                  LVar5 = FUN_00444d78(param_4,iVar1 - 4);
                  WVar6 = FUN_00444d78(param_4,iVar1 - 3);
                  UVar7 = FUN_00444d78(param_4,iVar1 - 2);
                  LVar8 = SendMessageA((HWND)0xffff,UVar7,WVar6,LVar5);
                  FUN_00445008(param_4,uVar13,LVar8);
                }
                else {
                  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047802c + 0xdc))
                  ;
                  if (bVar14) {
                    LVar5 = FUN_00444d78(param_4,iVar1 - 4);
                    WVar6 = FUN_00444d78(param_4,iVar1 - 3);
                    UVar7 = FUN_00444d78(param_4,iVar1 - 2);
                    BVar9 = PostMessageA((HWND)0xffff,UVar7,WVar6,LVar5);
                    FUN_00444ec4(param_4,uVar13,(uint)(BVar9 != 0));
                  }
                  else {
                    FUN_00403708(*(uint **)(param_2 + 0x10),
                                 (uint *)(DelphiKnownData_0047802c + 0xfc));
                    if (bVar14) {
                      LVar5 = FUN_00444d78(param_4,iVar1 - 4);
                      WVar6 = FUN_00444d78(param_4,iVar1 - 3);
                      UVar7 = FUN_00444d78(param_4,iVar1 - 2);
                      BVar9 = SendNotifyMessageA((HWND)0xffff,UVar7,WVar6,LVar5);
                      FUN_00444ec4(param_4,uVar13,(uint)(BVar9 != 0));
                    }
                    else {
                      FUN_00403708(*(uint **)(param_2 + 0x10),
                                   (uint *)(DelphiKnownData_0047802c + 0x120));
                      if (bVar14) {
                        FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_10);
                        iVar10 = FUN_0042e2c0(local_10,0x8000);
                        if (iVar10 == 0) {
                          DVar2 = GetLastError();
                          FUN_00445008(param_4,iVar1 - 3,DVar2);
                        }
                        else {
                          FUN_00445008(param_4,iVar1 - 3,0);
                        }
                        FUN_00445008(param_4,uVar13,iVar10);
                      }
                      else {
                        FUN_00403708(*(uint **)(param_2 + 0x10),
                                     (uint *)(DelphiKnownData_0047802c + 0x130));
                        if (bVar14) {
                          FUN_00444dd4(param_4,iVar1 - 3,(int *)&local_10);
                          pCVar3 = FUN_004037bc(local_10);
                          pHVar11 = (HMODULE)FUN_00444d78(param_4,iVar1 - 2);
                          pFVar12 = GetProcAddress(pHVar11,pCVar3);
                          if (pFVar12 == (FARPROC)0x0) {
                            FUN_00444ec4(param_4,uVar13,0);
                          }
                          else {
                            FUN_00444d78(param_4,iVar1 - 5);
                            FUN_00444d78(param_4,iVar1 - 4);
                            iVar10 = (*pFVar12)();
                            FUN_00445008(param_4,iVar1 - 6,iVar10);
                            FUN_00444ec4(param_4,uVar13,CONCAT31((int3)((uint)extraout_ECX >> 8),1))
                            ;
                          }
                        }
                        else {
                          FUN_00403708(*(uint **)(param_2 + 0x10),
                                       (uint *)(DelphiKnownData_0047802c + 0x144));
                          if (bVar14) {
                            pHVar11 = (HMODULE)FUN_00444d78(param_4,iVar1 - 2);
                            BVar9 = FreeLibrary(pHVar11);
                            FUN_00444ec4(param_4,uVar13,(uint)(BVar9 != 0));
                          }
                          else {
                            FUN_00403708(*(uint **)(param_2 + 0x10),
                                         (uint *)(DelphiKnownData_0047802c + 0x154));
                            if (bVar14) {
                              FUN_00444dd4(param_4,uVar13,(int *)&local_10);
                              pCVar3 = FUN_004037bc(local_10);
                              CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,pCVar3);
                            }
                            else {
                              FUN_00403708(*(uint **)(param_2 + 0x10),
                                           (uint *)(DelphiKnownData_0047802c + 0x168));
                              if (bVar14) {
                                FUN_00444dd4(param_4,uVar13,(int *)&local_c);
                                DVar2 = FUN_004035f8((int)local_c);
                                pCVar3 = FUN_004037bc((undefined *)local_c);
                                OemToCharBuffA(pCVar3,pCVar3,DVar2);
                                FUN_004450dc(param_4,uVar13,local_c);
                              }
                              else {
                                FUN_00403708(*(uint **)(param_2 + 0x10),
                                             (uint *)(DelphiKnownData_0047802c + 0x180));
                                if (bVar14) {
                                  FUN_00444dd4(param_4,uVar13,(int *)&local_c);
                                  DVar2 = FUN_004035f8((int)local_c);
                                  pCVar3 = FUN_004037bc((undefined *)local_c);
                                  CharToOemBuffA(pCVar3,pCVar3,DVar2);
                                  FUN_004450dc(param_4,uVar13,local_c);
                                }
                                else {
                                  uStack_8 = uStack_8 & 0xffffff;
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
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00478020;
  pcStack_24 = (code *)0x478018;
  FUN_004034a4((int *)&local_10,2);
  return;
}


