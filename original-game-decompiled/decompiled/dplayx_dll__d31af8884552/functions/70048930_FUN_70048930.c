
/* ==== FUN_70048930 @ 70048930 ==== 
 * signature: uint __cdecl FUN_70048930(int param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 70048930-70048b3f
 */

uint __cdecl FUN_70048930(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int *lp;
  int *lp_00;
  int *piVar3;
  int *lp_01;
  undefined4 *unaff_FS_OFFSET;
  uint local_24;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066380;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  lp_01 = (int *)0x0;
  if (param_1 != 0) {
    lp_01 = *(int **)(param_1 + 4);
  }
  if (((lp_01 == (int *)0x0) || (BVar2 = IsBadWritePtr(lp_01,0xe4), BVar2 != 0)) || (*lp_01 != 0xe4)
     ) {
    local_24 = 0x88770082;
  }
  else {
    local_24 = (lp_01[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)local_24) {
    lp = (int *)FUN_70051830((int)lp_01,param_2);
    if (((lp == (int *)0x0) || (BVar2 = IsBadWritePtr(lp,0x60), BVar2 != 0)) ||
       ((*lp != 0x60 || (param_2 == 0)))) {
      local_24 = 0x8877009b;
    }
    else {
      lp_00 = (int *)FUN_70051830((int)lp_01,param_3);
      if (((lp_00 == (int *)0x0) || (BVar2 = IsBadWritePtr(lp_00,0x60), BVar2 != 0)) ||
         ((*lp_00 != 0x60 || (param_3 == 0)))) {
        local_24 = 0x8877009b;
      }
      else {
        local_8 = 0xffffffff;
        if (lp == lp_00) {
          local_24 = 0x8877009b;
        }
        else {
          for (puVar1 = (undefined4 *)lp[0x16]; puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            if ((int *)puVar1[1] == lp_00) {
              local_24 = 0;
              goto LAB_70048b55;
            }
          }
          piVar3 = (int *)FUN_70057b90(0xc);
          if (piVar3 == (int *)0x0) {
            local_24 = 0x8007000e;
          }
          else {
            if ((param_5 != 0) && ((param_4 & 0x400) != 0)) {
              FUN_70055990((int)lp_01,0x27,param_3,param_2);
            }
            if ((((lp_01[3] & 0x200U) != 0) && (param_5 != 0)) && ((param_4 & 0x400) != 0)) {
              LeaveCriticalSection(DAT_70067d18);
              local_24 = FUN_7005c250((int *)lp_01[0x37],param_2,param_3);
              EnterCriticalSection(DAT_70067d18);
              if ((int)local_24 < 0) {
                FUN_70057c00(piVar3);
                goto LAB_70048b55;
              }
            }
            piVar3[1] = (int)lp_00;
            piVar3[2] = param_4;
            *piVar3 = lp[0x16];
            lp[0x16] = (int)piVar3;
            lp[0x17] = lp[0x17] + 1;
            lp_00[0x10] = lp_00[0x10] + 1;
            lp_00[1] = lp_00[1] | 4;
            local_24 = 0;
          }
        }
      }
    }
  }
LAB_70048b55:
  *unaff_FS_OFFSET = local_14;
  return local_24;
}


