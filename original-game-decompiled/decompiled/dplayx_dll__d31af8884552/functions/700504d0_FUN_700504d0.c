
/* ==== FUN_700504d0 @ 700504d0 ==== 
 * signature: uint __stdcall FUN_700504d0(int param_1, int * param_2, int param_3, FARPROC param_4, uint param_5)
 * body: 700504d0-70050802
 */

uint FUN_700504d0(int param_1,int *param_2,int param_3,FARPROC param_4,uint param_5)

{
  SIZE_T SVar1;
  short *psVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  LPVOID pvVar7;
  DWORD DVar8;
  int *lp;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066570;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  lp = (int *)0x0;
  if (param_1 != 0) {
    lp = *(int **)(param_1 + 4);
  }
  if (((lp == (int *)0x0) || (BVar3 = IsBadWritePtr(lp,0xe4), BVar3 != 0)) || (*lp != 0xe4)) {
    uVar4 = 0x88770082;
  }
  else {
    uVar4 = (lp[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar4) {
    if (((param_2 == (int *)0x0) || (BVar3 = IsBadReadPtr(param_2,0x50), BVar3 != 0)) ||
       (*param_2 != 0x50)) {
      uVar4 = 0x80070057;
    }
    else {
      psVar2 = (short *)param_2[0xc];
      if (psVar2 != (short *)0x0) {
        iVar5 = FUN_700448b0(psVar2);
        BVar3 = IsBadReadPtr(psVar2,iVar5 * 2);
        if (BVar3 != 0) {
          uVar4 = 0x80070057;
          goto LAB_70050818;
        }
      }
      psVar2 = (short *)param_2[0xd];
      if (psVar2 != (short *)0x0) {
        iVar5 = FUN_700448b0(psVar2);
        BVar3 = IsBadReadPtr(psVar2,iVar5 * 2);
        if (BVar3 != 0) {
          uVar4 = 0x80070057;
          goto LAB_70050818;
        }
      }
      if ((param_4 == (FARPROC)0x0) || (BVar3 = IsBadCodePtr(param_4), BVar3 != 0)) {
        uVar4 = 0x80070057;
      }
      else if ((param_5 & 0xffffff00) == 0) {
        local_8 = 0xffffffff;
        if (lp[0xd] == 0) {
          if ((param_5 & 0x18) == 0) {
            FUN_700484a0((int)lp);
          }
          if ((lp[3] & 0x200U) == 0) {
            if (((param_5 & 0x10) == 0) || ((lp[3] & 0x80U) == 0)) {
              if ((param_5 & 0x20) == 0) {
                uVar6 = FUN_700448b0((short *)param_2[0xd]);
                uVar4 = uVar6 * 2;
                SVar1 = lp[0x10] + 0x20 + uVar4;
                pvVar7 = (LPVOID)FUN_70057b90(SVar1);
                if (pvVar7 == (LPVOID)0x0) {
                  uVar4 = 0x8007000e;
                }
                else {
                  puVar10 = (undefined4 *)(lp[0x10] + (int)pvVar7);
                  *puVar10 = 0x79616c70;
                  puVar10[1] = 0x70002;
                  puVar10[2] = param_2[6];
                  puVar10[3] = param_2[7];
                  puVar10[4] = param_2[8];
                  puVar10[5] = param_2[9];
                  puVar10[7] = param_5;
                  if (uVar4 == 0) {
                    puVar10[6] = 0;
                  }
                  else {
                    puVar10[6] = 0x20;
                    puVar9 = (undefined4 *)param_2[0xd];
                    puVar10 = puVar10 + 8;
                    for (uVar6 = (uVar6 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
                      *puVar10 = *puVar9;
                      puVar9 = puVar9 + 1;
                      puVar10 = puVar10 + 1;
                    }
                    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                      puVar9 = (undefined4 *)((int)puVar9 + 1);
                      puVar10 = (undefined4 *)((int)puVar10 + 1);
                    }
                  }
                  if (param_3 == 0) {
                    param_3 = FUN_70050370((int)lp,1);
                  }
                  uVar4 = (param_5 & 0x80) >> 7;
                  if ((param_5 & 0x10) == 0) {
                    uVar4 = FUN_700503f0((int)lp,pvVar7,SVar1,param_3,uVar4);
                    if (-1 < (int)uVar4) {
                      FUN_70057c00(pvVar7);
                      goto LAB_70050818;
                    }
                  }
                  else {
                    uVar4 = FUN_700503f0((int)lp,pvVar7,SVar1,0,uVar4);
                    if (-1 < (int)uVar4) {
                      lp[0x34] = param_3;
                      DVar8 = GetTickCount();
                      lp[0x32] = DVar8;
                      lp[3] = lp[3] | 0x80;
                      lp[0x35] = (int)pvVar7;
                      lp[0x36] = SVar1;
                      FUN_7004c6c0(lp,0);
                      goto LAB_70050818;
                    }
                  }
                  if (pvVar7 != (LPVOID)0x0) {
                    FUN_70057c00(pvVar7);
                  }
                }
              }
              else {
                uVar4 = FUN_70050480((int)lp);
              }
            }
            else {
              uVar4 = 0;
            }
          }
          else {
            LeaveCriticalSection(DAT_70067d18);
            uVar4 = FUN_70061540((int *)lp[0x37],param_2,param_3,param_5);
            EnterCriticalSection(DAT_70067d18);
          }
        }
        else {
          uVar4 = 0x80004005;
        }
      }
      else {
        uVar4 = 0x80070057;
      }
    }
  }
LAB_70050818:
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


