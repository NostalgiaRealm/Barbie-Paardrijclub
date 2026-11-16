
/* ==== FUN_7004dc30 @ 7004dc30 ==== 
 * signature: uint __cdecl FUN_7004dc30(int param_1, uint param_2, undefined4 * param_3, UINT_PTR param_4, uint param_5, int param_6, int param_7)
 * body: 7004dc30-7004de48
 */

uint __cdecl
FUN_7004dc30(int param_1,uint param_2,undefined4 *param_3,UINT_PTR param_4,uint param_5,int param_6,
            int param_7)

{
  BOOL BVar1;
  int *lp;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700664c0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  if (((lp_00 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_00,0xe4), BVar1 != 0)) || (*lp_00 != 0xe4)
     ) {
    local_20 = 0x88770082;
  }
  else {
    local_20 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)local_20) {
    if (param_6 == 0) {
      lp = (int *)FUN_70051830((int)lp_00,param_2);
      if (((lp == (int *)0x0) || (BVar1 = IsBadWritePtr(lp,0x60), BVar1 != 0)) ||
         ((*lp != 0x60 || (param_2 == 0)))) {
        local_20 = 0x8877009b;
        goto LAB_7004de5e;
      }
    }
    else {
      lp = (int *)FUN_70051860((int)lp_00,param_2);
      if (((lp == (int *)0x0) || (lp == (int *)0xffffffff)) ||
         ((BVar1 = IsBadWritePtr(lp,100), BVar1 != 0 || (*lp != 100)))) {
        local_20 = 0x88770096;
        goto LAB_7004de5e;
      }
    }
    if (((param_7 == 0) || ((param_5 & 1) != 0)) || (*(int *)(lp_00[7] + 8) == lp[0xd])) {
      if ((param_4 == 0) || (BVar1 = IsBadReadPtr(param_3,param_4), BVar1 == 0)) {
        local_20 = FUN_7004dc00(param_5);
        local_8 = 0xffffffff;
        if ((-1 < (int)local_20) &&
           ((local_20 = FUN_70057a30((int)lp,param_3,param_4,param_5), -1 < (int)local_20 &&
            ((param_5 & 1) == 0)))) {
          if (param_7 != 0) {
            local_20 = FUN_70055a60((int)lp_00,(int)lp,param_6,(uint)((param_5 & 2) != 0));
          }
          if ((lp_00[3] & 0x200U) != 0) {
            LeaveCriticalSection(DAT_70067d18);
            if (param_6 == 0) {
              local_20 = FUN_7005db80((int *)lp_00[0x37],param_2,param_3,param_4,param_5);
            }
            else {
              local_20 = FUN_700621d0((int *)lp_00[0x37],param_2,param_3,param_4,param_5);
            }
            EnterCriticalSection(DAT_70067d18);
          }
        }
      }
      else {
        local_20 = 0x80070057;
      }
    }
    else {
      local_20 = 0x8877000a;
    }
  }
LAB_7004de5e:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


