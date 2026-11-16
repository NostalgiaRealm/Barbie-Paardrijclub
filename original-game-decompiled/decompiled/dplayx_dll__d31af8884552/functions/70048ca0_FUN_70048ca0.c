
/* ==== FUN_70048ca0 @ 70048ca0 ==== 
 * signature: uint __cdecl FUN_70048ca0(int param_1, uint param_2, uint param_3, int param_4)
 * body: 70048ca0-70048fe9
 */

uint __cdecl FUN_70048ca0(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  BOOL BVar3;
  int *lp;
  int *lp_00;
  int *lp_01;
  undefined4 *unaff_FS_OFFSET;
  int local_54;
  int local_50;
  int local_4c;
  int local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066390;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_20 = 0;
  local_30 = 0;
  local_1c = &stack0xffffffa0;
  local_8 = 0;
  lp_01 = (int *)0x0;
  if (param_1 != 0) {
    lp_01 = *(int **)(param_1 + 4);
  }
  puVar2 = &stack0xffffffa0;
  if (((lp_01 == (int *)0x0) || (BVar3 = IsBadWritePtr(lp_01,0xe4), puVar2 = local_1c, BVar3 != 0))
     || (*lp_01 != 0xe4)) {
    local_1c = puVar2;
    local_20 = 0x88770082;
  }
  else {
    local_20 = (lp_01[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)local_20) {
    lp = (int *)FUN_70051830((int)lp_01,param_2);
    if (((lp == (int *)0x0) || (BVar3 = IsBadWritePtr(lp,0x60), BVar3 != 0)) || (*lp != 0x60)) {
      local_20 = 0x8877009b;
    }
    else {
      lp_00 = (int *)FUN_70051860((int)lp_01,param_3);
      if (((lp_00 == (int *)0x0) || (lp_00 == (int *)0xffffffff)) ||
         ((BVar3 = IsBadWritePtr(lp_00,100), BVar3 != 0 || (*lp_00 != 100)))) {
        local_20 = 0x88770096;
      }
      else {
        local_8 = 0xffffffff;
        if ((lp_00[1] & 1U) != 0) {
          local_30 = 1;
        }
        if (local_30 == 0) {
          puVar1 = (undefined4 *)lp[0x12];
        }
        else {
          puVar1 = (undefined4 *)lp[0x13];
        }
        for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
          if ((int *)puVar1[1] == lp_00) {
            local_20 = 0;
            goto LAB_70048fff;
          }
        }
        local_24 = (int *)FUN_70057b90(0xc);
        if (local_24 == (int *)0x0) {
          local_20 = 0x8007000e;
        }
        else {
          if (((lp_01[3] & 8U) == 0) && (local_30 == 0)) {
            local_2c = (int *)FUN_70048c60(lp[0x13],lp_00[0xd]);
            if (local_2c == (int *)0x0) {
              local_28 = (int *)FUN_70051860((int)lp_01,lp_00[0xd]);
              if ((((local_28 == (int *)0x0) || (local_28 == (int *)0xffffffff)) ||
                  (BVar3 = IsBadWritePtr(local_28,100), BVar3 != 0)) || (*local_28 != 100)) {
                FUN_70057c00(local_24);
                local_20 = 0x80004005;
                goto LAB_70048fff;
              }
              local_2c = (int *)FUN_70057b90(0xc);
              if (local_2c == (int *)0x0) {
                FUN_70057c00(local_24);
                local_20 = 0x8007000e;
                goto LAB_70048fff;
              }
              *local_2c = lp[0x13];
              lp[0x13] = (int)local_2c;
              local_2c[1] = (int)local_28;
              local_28[0x10] = local_28[0x10] + 1;
              local_28[1] = local_28[1] | 4;
              if (((lp[1] & 0x40U) == 0) && (*(int *)(lp_01[4] + 0x14) != 0)) {
                local_54 = local_28[2];
                local_50 = lp[2];
                local_4c = lp_01[0x30];
                local_20 = (**(code **)(lp_01[4] + 0x14))(&local_54);
              }
              if (((int)local_20 < 0) &&
                 (local_20 = FUN_70048bd0((int)lp_01,(int)lp), (int)local_20 < 0)) {
                local_20 = 0;
              }
            }
            local_2c[2] = local_2c[2] + 1;
          }
          if ((((lp[1] & 0x20U) == 0) && (param_4 != 0)) &&
             (local_20 = FUN_70055990((int)lp_01,0xd,param_3,param_2), (int)local_20 < 0)) {
            local_20 = 0;
          }
          local_24[1] = (int)lp_00;
          if (local_30 == 0) {
            *local_24 = lp[0x12];
            lp[0x12] = (int)local_24;
            lp[0x15] = lp[0x15] + 1;
          }
          else {
            *local_24 = lp[0x13];
            lp[0x13] = (int)local_24;
          }
          lp_00[0x10] = lp_00[0x10] + 1;
          lp_00[1] = lp_00[1] | 4;
          if (((lp_01[3] & 0x200U) != 0) && (param_4 != 0)) {
            LeaveCriticalSection(DAT_70067d18);
            local_20 = FUN_7005c450((int *)lp_01[0x37],param_2,param_3);
            EnterCriticalSection(DAT_70067d18);
            if ((int)local_20 < 0) {
              FUN_7004a5c0(lp_01[1],param_2,param_3,0);
            }
          }
        }
      }
    }
  }
LAB_70048fff:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


