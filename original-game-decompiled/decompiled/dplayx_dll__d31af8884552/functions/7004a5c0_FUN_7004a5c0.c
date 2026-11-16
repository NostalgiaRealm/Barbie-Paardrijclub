
/* ==== FUN_7004a5c0 @ 7004a5c0 ==== 
 * signature: uint __cdecl FUN_7004a5c0(int param_1, uint param_2, uint param_3, int param_4)
 * body: 7004a5c0-7004a7cd
 */

uint __cdecl FUN_7004a5c0(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  BOOL BVar2;
  uint uVar3;
  int *lp;
  int *lp_00;
  int iVar4;
  int iVar5;
  int *lp_01;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700663e0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffb0;
  local_8 = 0;
  lp_01 = (int *)0x0;
  if (param_1 != 0) {
    lp_01 = *(int **)(param_1 + 4);
  }
  puVar1 = &stack0xffffffb0;
  if (((lp_01 == (int *)0x0) || (BVar2 = IsBadWritePtr(lp_01,0xe4), puVar1 = local_1c, BVar2 != 0))
     || (*lp_01 != 0xe4)) {
    local_1c = puVar1;
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (lp_01[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar3) {
    lp = (int *)FUN_70051830((int)lp_01,param_2);
    if (((lp == (int *)0x0) || (BVar2 = IsBadWritePtr(lp,0x60), BVar2 != 0)) || (*lp != 0x60)) {
      uVar3 = 0x8877009b;
    }
    else {
      lp_00 = (int *)FUN_70051860((int)lp_01,param_3);
      if (((lp_00 == (int *)0x0) || (lp_00 == (int *)0xffffffff)) ||
         ((BVar2 = IsBadWritePtr(lp_00,100), BVar2 != 0 || (*lp_00 != 100)))) {
        uVar3 = 0x88770096;
      }
      else {
        local_8 = 0xffffffff;
        uVar3 = FUN_7004a530((int)lp,(int)lp_00);
        if (-1 < (int)uVar3) {
          if ((((lp[1] & 0x20U) == 0) && ((lp_00[1] & 1U) == 0)) && (param_4 != 0)) {
            FUN_70055990((int)lp_01,0xe,param_3,param_2);
          }
          iVar4 = FUN_70048c60(lp[0x13],lp_00[0xd]);
          if (((iVar4 != 0) &&
              (iVar5 = *(int *)(iVar4 + 8) + -1, *(int *)(iVar4 + 8) = iVar5, iVar5 == 0)) &&
             ((lp[1] & 0x20U) == 0)) {
            if (((lp[1] & 0x40U) == 0) && (*(int *)(lp_01[4] + 0x38) != 0)) {
              local_44 = *(undefined4 *)(*(int *)(iVar4 + 4) + 8);
              local_40 = lp[2];
              local_3c = lp_01[0x30];
              (**(code **)(lp_01[4] + 0x38))(&local_44);
            }
            FUN_7004a530((int)lp,*(int *)(iVar4 + 4));
          }
          if ((((lp_01[3] & 0x200U) != 0) && (param_4 != 0)) && (param_2 != 0)) {
            LeaveCriticalSection(DAT_70067d18);
            iVar4 = FUN_7005d030((int *)lp_01[0x37],param_2,param_3);
            EnterCriticalSection(DAT_70067d18);
            if (iVar4 < 0) {
              FUN_70048ca0(param_1,param_2,param_3,0);
            }
          }
          uVar3 = 0;
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


