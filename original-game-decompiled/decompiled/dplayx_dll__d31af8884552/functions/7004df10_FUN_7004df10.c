
/* ==== FUN_7004df10 @ 7004df10 ==== 
 * signature: uint __cdecl FUN_7004df10(int param_1, uint param_2, int * param_3, int param_4, uint param_5, int param_6)
 * body: 7004df10-7004e1a2
 */

uint __cdecl
FUN_7004df10(int param_1,uint param_2,int *param_3,int param_4,uint param_5,int param_6)

{
  short *lp;
  short *lp_00;
  BOOL BVar1;
  int *lp_01;
  int iVar2;
  int *lp_02;
  undefined4 *unaff_FS_OFFSET;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700664d0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  lp_02 = (int *)0x0;
  if (param_1 != 0) {
    lp_02 = *(int **)(param_1 + 4);
  }
  if (((lp_02 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_02,0xe4), BVar1 != 0)) || (*lp_02 != 0xe4)
     ) {
    local_20 = 0x88770082;
  }
  else {
    local_20 = (lp_02[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)local_20) {
    if (param_4 == 0) {
      lp_01 = (int *)FUN_70051830((int)lp_02,param_2);
      if (((lp_01 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_01,0x60), BVar1 != 0)) ||
         ((*lp_01 != 0x60 || (param_2 == 0)))) {
        local_20 = 0x8877009b;
        goto LAB_7004e1b8;
      }
    }
    else {
      lp_01 = (int *)FUN_70051860((int)lp_02,param_2);
      if (((lp_01 == (int *)0x0) || (lp_01 == (int *)0xffffffff)) ||
         ((BVar1 = IsBadWritePtr(lp_01,100), BVar1 != 0 || (*lp_01 != 100)))) {
        local_20 = 0x88770096;
        goto LAB_7004e1b8;
      }
    }
    if (((param_6 == 0) || ((param_5 & 1) != 0)) || (*(int *)(lp_02[7] + 8) == lp_01[0xd])) {
      local_20 = FUN_7004dc00(param_5);
      if (-1 < (int)local_20) {
        if (param_3 != (int *)0x0) {
          BVar1 = IsBadReadPtr(param_3,0x10);
          if ((BVar1 != 0) || (*param_3 != 0x10)) {
            local_20 = 0x80070057;
            goto LAB_7004e1b8;
          }
          if (param_3 != (int *)0x0) {
            lp = (short *)param_3[2];
            lp_00 = (short *)param_3[3];
            if (lp != (short *)0x0) {
              iVar2 = FUN_700448b0(lp);
              BVar1 = IsBadReadPtr(lp,iVar2 * 2);
              if (BVar1 != 0) {
                local_20 = 0x80070057;
                goto LAB_7004e1b8;
              }
            }
            if (lp_00 != (short *)0x0) {
              iVar2 = FUN_700448b0(lp_00);
              BVar1 = IsBadReadPtr(lp_00,iVar2 * 2);
              if (BVar1 != 0) {
                local_20 = 0x80070057;
                goto LAB_7004e1b8;
              }
            }
          }
        }
        local_8 = 0xffffffff;
        local_20 = FUN_70057af0((int)lp_01,(int)param_3);
        if (-1 < (int)local_20) {
          if (((param_5 & 1) == 0) && (param_6 != 0)) {
            local_20 = FUN_70055b40((int)lp_02,(int)lp_01,param_4,(uint)((param_5 & 2) != 0));
          }
          if (((lp_02[3] & 0x200U) != 0) && (param_6 != 0)) {
            LeaveCriticalSection(DAT_70067d18);
            if (param_4 == 0) {
              local_20 = FUN_7005dcc0((int *)lp_02[0x37],param_2,param_3,param_5);
            }
            else {
              local_20 = FUN_70062370((int *)lp_02[0x37],param_2,param_3,param_5);
            }
            EnterCriticalSection(DAT_70067d18);
          }
        }
      }
    }
    else {
      local_20 = 0x8877000a;
    }
  }
LAB_7004e1b8:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


