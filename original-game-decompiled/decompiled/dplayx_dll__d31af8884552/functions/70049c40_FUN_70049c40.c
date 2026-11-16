
/* ==== FUN_70049c40 @ 70049c40 ==== 
 * signature: uint __cdecl FUN_70049c40(int param_1, undefined4 * param_2, void * param_3, HANDLE param_4, undefined4 * param_5, UINT_PTR param_6, uint param_7, int param_8, int param_9)
 * body: 70049c40-70049fbb
 */

uint __cdecl
FUN_70049c40(int param_1,undefined4 *param_2,void *param_3,HANDLE param_4,undefined4 *param_5,
            UINT_PTR param_6,uint param_7,int param_8,int param_9)

{
  short *lp;
  undefined1 *puVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  int local_2c;
  int local_28 [2];
  short *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700663b0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff98;
  local_2c = 0;
  local_28[0] = 0;
  local_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  puVar1 = &stack0xffffff98;
  if (((lp_00 == (int *)0x0) || (BVar2 = IsBadWritePtr(lp_00,0xe4), puVar1 = local_1c, BVar2 != 0))
     || (*lp_00 != 0xe4)) {
    local_1c = puVar1;
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar3) {
    if (lp_00[0xd] == 0) {
      uVar3 = 0x80070057;
    }
    else if ((param_2 == (undefined4 *)0x0) || (BVar2 = IsBadWritePtr(param_2,4), BVar2 != 0)) {
      uVar3 = 0x80070057;
    }
    else {
      if ((param_3 != (void *)0x0) && (IsBadReadPtr(param_3,0x10), param_3 != (void *)0x0)) {
        lp = *(short **)((int)param_3 + 8);
        local_20 = *(short **)((int)param_3 + 0xc);
        if (lp != (short *)0x0) {
          iVar4 = FUN_700448b0(lp);
          BVar2 = IsBadReadPtr(lp,iVar4 * 2);
          if (BVar2 != 0) {
            uVar3 = 0x80070057;
            goto LAB_70049fd1;
          }
        }
        if (local_20 != (short *)0x0) {
          iVar4 = FUN_700448b0(local_20);
          BVar2 = IsBadReadPtr(local_20,iVar4 * 2);
          if (BVar2 != 0) {
            uVar3 = 0x80070057;
            goto LAB_70049fd1;
          }
        }
      }
      if ((param_4 == (HANDLE)0x0) || (iVar4 = FUN_700446a0(param_4), iVar4 != 0)) {
        if ((param_6 == 0) || (BVar2 = IsBadReadPtr(param_5,param_6), BVar2 == 0)) {
          if (param_8 == 0) {
            if ((param_7 & 0xfffff7ff) != 0) {
              uVar3 = 0x88770078;
              goto LAB_70049fd1;
            }
          }
          else if ((param_7 & 0xfffffcff) != 0) {
            uVar3 = 0x88770078;
            goto LAB_70049fd1;
          }
          uVar3 = param_7 & 0x100;
          if ((uVar3 == 0) || ((lp_00[7] != 0 && ((*(byte *)(lp_00[7] + 4) & 2) != 0)))) {
            local_8 = 0xffffffff;
            if (param_8 != 0) {
              iVar4 = lp_00[0xd];
              if ((*(uint *)(iVar4 + 0x28) != 0) &&
                 (*(uint *)(iVar4 + 0x28) <= *(uint *)(iVar4 + 0x2c))) {
                uVar3 = 0x8877003c;
                goto LAB_70049fd1;
              }
              if ((*(uint *)(iVar4 + 4) & 1) != 0) {
                uVar3 = 0x8877003c;
                goto LAB_70049fd1;
              }
              if (((((*(uint *)(iVar4 + 4) & 0x1000) != 0) && (lp_00[7] != 0)) &&
                  ((*(uint *)(lp_00[7] + 4) & 2) != 0)) && (uVar3 == 0)) {
                uVar3 = 0x8877000a;
                goto LAB_70049fd1;
              }
            }
            if ((lp_00[3] & 0x200U) == 0) {
              uVar5 = 8;
              if (uVar3 != 0) {
                if (lp_00[0x1b] != 0) {
                  uVar3 = 0x8877003c;
                  goto LAB_70049fd1;
                }
                uVar5 = 0x88;
              }
              if ((param_7 & 0x200) != 0) {
                uVar5 = uVar5 | 0x200;
              }
              if ((param_7 & 0x800) != 0) {
                uVar5 = uVar5 | 0x100;
              }
              if (param_8 == 0) {
                uVar3 = FUN_70049ae0((int)lp_00,local_28,(int)param_3,param_5,param_6,uVar5,param_9)
                ;
              }
              else {
                uVar3 = FUN_700497e0((int)lp_00,&local_2c,(int)param_3,param_4,param_5,param_6,uVar5
                                     ,(short *)0x0);
              }
              if (-1 < (int)uVar3) {
                if (param_8 == 0) {
                  *param_2 = *(undefined4 *)(local_28[0] + 8);
                }
                else {
                  *param_2 = *(undefined4 *)(local_2c + 8);
                }
              }
            }
            else {
              LeaveCriticalSection(DAT_70067d18);
              if (param_8 == 0) {
                if (param_9 == 0) {
                  uVar3 = FUN_7005c6a0((int *)lp_00[0x37],param_2,(int)param_3,param_5,param_6,
                                       param_7);
                }
                else {
                  uVar3 = FUN_7005c890((int *)lp_00[0x37],param_9,param_2,(int)param_3,param_5,
                                       param_6,param_7);
                }
              }
              else {
                uVar3 = FUN_70061930((int *)lp_00[0x37],param_2,(int)param_3,param_4,param_5,param_6
                                     ,param_7);
              }
              EnterCriticalSection(DAT_70067d18);
            }
          }
          else {
            uVar3 = 0x88770078;
          }
        }
        else {
          uVar3 = 0x80070057;
        }
      }
      else {
        uVar3 = 0x80070057;
      }
    }
  }
LAB_70049fd1:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


