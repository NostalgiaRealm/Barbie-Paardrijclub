
/* ==== FUN_7004b150 @ 7004b150 ==== 
 * signature: uint __cdecl FUN_7004b150(int param_1, uint param_2, int * param_3, int param_4, uint param_5)
 * body: 7004b150-7004b37b
 */

uint __cdecl FUN_7004b150(int param_1,uint param_2,int *param_3,int param_4,uint param_5)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int *lp;
  uint uVar3;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  int local_48;
  int *local_44;
  uint local_40;
  int local_3c;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066420;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_20 = 0;
  local_1c = &stack0xffffffac;
  local_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  puVar1 = &stack0xffffffac;
  if (((lp_00 == (int *)0x0) || (BVar2 = IsBadWritePtr(lp_00,0xe4), puVar1 = local_1c, BVar2 != 0))
     || (*lp_00 != 0xe4)) {
    local_1c = puVar1;
    local_20 = 0x88770082;
  }
  else {
    local_20 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)local_20) {
    if (((param_3 == (int *)0x0) || (BVar2 = IsBadWritePtr(param_3,0x28), BVar2 != 0)) ||
       (*param_3 != 0x28)) {
      local_20 = 0x80070057;
    }
    else if ((param_5 & 0xfffffffe) == 0) {
      if (param_4 == 0) {
        lp = (int *)0x0;
      }
      else {
        lp = (int *)FUN_70051860((int)lp_00,param_2);
        if (((lp == (int *)0x0) || (lp == (int *)0xffffffff)) ||
           ((BVar2 = IsBadWritePtr(lp,100), BVar2 != 0 || (*lp != 100)))) {
          local_20 = 0x88770096;
          goto LAB_7004b391;
        }
      }
      local_8 = 0xffffffff;
      FUN_7004b110(param_3);
      if ((lp_00[3] & 0x200U) != 0) {
        LeaveCriticalSection(DAT_70067d18);
        if (lp == (int *)0x0) {
          local_20 = FUN_70062ca0((int *)lp_00[0x37],param_5,param_3);
        }
        else {
          local_20 = FUN_70061c60((int *)lp_00[0x37],param_5,param_2,param_3);
        }
        EnterCriticalSection(DAT_70067d18);
        if ((int)local_20 < 0) goto LAB_7004b391;
      }
      if (*(int *)(lp_00[4] + 0x30) != 0) {
        local_44 = param_3;
        local_40 = param_5;
        if (lp == (int *)0x0) {
          local_48 = 0;
        }
        else {
          local_48 = lp[2];
        }
        local_3c = lp_00[0x30];
        local_20 = (**(code **)(lp_00[4] + 0x30))(&local_48);
      }
      param_3[2] = param_3[2] + -8;
      if ((param_3[1] & 0x20U) != 0) {
        param_3[1] = param_3[1] | 0x40;
      }
      if ((lp_00[7] == 0) || ((*(uint *)(lp_00[7] + 4) & 2) == 0)) {
        uVar3 = param_3[1] & 0xfffffffd;
      }
      else {
        uVar3 = param_3[1] | 2;
      }
      param_3[1] = uVar3;
      if ((lp_00[3] & 0x400U) != 0) {
        uVar3 = param_3[1];
        param_3[1] = uVar3 | 0x80;
        if ((lp_00[3] & 0x1000U) == 0) {
          param_3[1] = uVar3 & 0xfffffeff | 0x80;
        }
        else {
          param_3[1] = uVar3 | 0x180;
        }
      }
    }
    else {
      local_20 = 0x80070057;
    }
  }
LAB_7004b391:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


