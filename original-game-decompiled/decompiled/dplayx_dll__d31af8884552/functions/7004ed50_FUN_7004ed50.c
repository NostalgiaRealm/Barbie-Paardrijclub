
/* ==== FUN_7004ed50 @ 7004ed50 ==== 
 * signature: uint __stdcall FUN_7004ed50(int param_1, uint param_2, uint param_3, uint param_4, int * param_5)
 * body: 7004ed50-7004efbf
 */

uint FUN_7004ed50(int param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  short *lp;
  BOOL BVar1;
  int *lp_00;
  int iVar2;
  int *lp_01;
  undefined4 *unaff_FS_OFFSET;
  int *local_24;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_70066510;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_24 = (int *)0x0;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  local_8 = 0;
  lp_01 = (int *)0x0;
  if (param_1 != 0) {
    lp_01 = *(int **)(param_1 + 4);
  }
  if (((lp_01 == (int *)0x0) || (BVar1 = IsBadWritePtr(lp_01,0xe4), BVar1 != 0)) || (*lp_01 != 0xe4)
     ) {
    local_20 = 0x88770082;
  }
  else {
    local_20 = (lp_01[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)local_20 < 0) {
    local_8 = 0xffffffff;
  }
  else {
    lp_00 = (int *)FUN_70051860((int)lp_01,param_2);
    if (((lp_00 == (int *)0x0) || (lp_00 == (int *)0xffffffff)) ||
       ((BVar1 = IsBadWritePtr(lp_00,100), BVar1 != 0 || (*lp_00 != 100)))) {
      local_20 = 0x88770096;
      local_8 = 0xffffffff;
    }
    else if ((*(byte *)(lp_00 + 1) & 8) == 0) {
      local_20 = 0x8877000a;
      local_8 = 0xffffffff;
    }
    else if (((*(byte *)((int)lp_01 + 0xd) & 2) == 0) &&
            ((((local_24 = (int *)FUN_70051860((int)lp_01,param_3), local_24 == (int *)0x0 ||
               (local_24 == (int *)0xffffffff)) ||
              ((BVar1 = IsBadWritePtr(local_24,100), BVar1 != 0 || (*local_24 != 100)))) &&
             (((local_24 = (int *)FUN_70051830((int)lp_01,param_3), local_24 == (int *)0x0 ||
               (BVar1 = IsBadWritePtr(local_24,0x60), BVar1 != 0)) || (*local_24 != 0x60)))))) {
      local_20 = 0x80070057;
      local_8 = 0xffffffff;
    }
    else if ((param_4 & 0xfffffffe) == 0) {
      if (((param_5 == (int *)0x0) || (BVar1 = IsBadReadPtr(param_5,0xc), BVar1 != 0)) ||
         (*param_5 != 0xc)) {
        local_20 = 0x80070057;
        local_8 = 0xffffffff;
      }
      else if (param_5[1] == 0) {
        lp = (short *)param_5[2];
        if (lp != (short *)0x0) {
          iVar2 = FUN_700448b0(lp);
          BVar1 = IsBadReadPtr(lp,iVar2 * 2);
          if (BVar1 == 0) {
            local_8 = 0xffffffff;
            if ((lp_01[3] & 0x200U) == 0) {
              local_20 = FUN_70055e10((int)lp_01,(int)lp_00,(uint)local_24,param_4,(int)param_5,1);
            }
            else {
              LeaveCriticalSection(DAT_70067d18);
              local_20 = FUN_70062060((int *)lp_01[0x37],param_2,param_3,param_4,param_5);
              EnterCriticalSection(DAT_70067d18);
            }
            goto LAB_7004efd7;
          }
        }
        local_20 = 0x80070057;
        local_8 = 0xffffffff;
      }
      else {
        local_20 = 0x88770078;
        local_8 = 0xffffffff;
      }
    }
    else {
      local_20 = 0x88770078;
      local_8 = 0xffffffff;
    }
  }
LAB_7004efd7:
  LeaveCriticalSection(DAT_70067d18);
  LeaveCriticalSection(DAT_70067d20);
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


