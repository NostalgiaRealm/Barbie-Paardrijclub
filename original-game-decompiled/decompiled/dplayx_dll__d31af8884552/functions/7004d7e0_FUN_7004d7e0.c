
/* ==== FUN_7004d7e0 @ 7004d7e0 ==== 
 * signature: uint __stdcall FUN_7004d7e0(int param_1, uint param_2, uint param_3, uint param_4, undefined4 * param_5, UINT_PTR param_6)
 * body: 7004d7e0-7004dbbf
 */

uint FUN_7004d7e0(int param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5,
                 UINT_PTR param_6)

{
  bool bVar1;
  BOOL BVar2;
  uint uVar3;
  int *lp;
  int *lp_00;
  undefined4 *unaff_FS_OFFSET;
  int *local_24;
  int *local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700664b0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  bVar1 = false;
  EnterCriticalSection(DAT_70067d20);
  EnterCriticalSection(DAT_70067d18);
  local_8 = 0;
  lp_00 = (int *)0x0;
  if (param_1 != 0) {
    lp_00 = *(int **)(param_1 + 4);
  }
  if (((lp_00 == (int *)0x0) || (BVar2 = IsBadWritePtr(lp_00,0xe4), BVar2 != 0)) || (*lp_00 != 0xe4)
     ) {
    uVar3 = 0x88770082;
  }
  else {
    uVar3 = (lp_00[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if ((int)uVar3 < 0) {
    LeaveCriticalSection(DAT_70067d20);
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    lp = (int *)FUN_70051860((int)lp_00,param_2);
    if (((lp == (int *)0x0) || (lp == (int *)0xffffffff)) ||
       ((BVar2 = IsBadWritePtr(lp,100), BVar2 != 0 || (*lp != 100)))) {
      LeaveCriticalSection(DAT_70067d20);
      LeaveCriticalSection(DAT_70067d18);
      uVar3 = 0x88770096;
    }
    else {
      if ((*(byte *)((int)lp_00 + 0xd) & 2) == 0) {
        local_20 = (int *)FUN_70051860((int)lp_00,param_3);
        if (((local_20 == (int *)0x0) || (local_20 == (int *)0xffffffff)) ||
           ((BVar2 = IsBadWritePtr(local_20,100), BVar2 != 0 || (*local_20 != 100)))) {
          local_24 = (int *)FUN_70051830((int)lp_00,param_3);
          if (((local_24 == (int *)0x0) || (BVar2 = IsBadWritePtr(local_24,0x60), BVar2 != 0)) ||
             (*local_24 != 0x60)) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            goto LAB_7004dbed;
          }
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      if ((param_4 & 0xffffff80) == 0) {
        if ((param_4 & 0x60) != 0) {
          if ((*(byte *)(lp_00[0xd] + 5) & 1) == 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            goto LAB_7004dbed;
          }
          if ((param_4 & 1) == 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
            goto LAB_7004dbed;
          }
        }
        BVar2 = IsBadReadPtr(param_5,param_6);
        if (BVar2 == 0) {
          if (param_6 == 0) {
            LeaveCriticalSection(DAT_70067d20);
            LeaveCriticalSection(DAT_70067d18);
            uVar3 = 0x80070057;
          }
          else {
            local_8 = 0xffffffff;
            if (((lp[1] & 8U) == 0) &&
               ((((*(uint *)(lp_00[0xd] + 4) & 0x800) == 0 || (lp_00[7] == 0)) ||
                ((*(uint *)(lp_00[7] + 4) & 2) == 0)))) {
              LeaveCriticalSection(DAT_70067d20);
              LeaveCriticalSection(DAT_70067d18);
              uVar3 = 0x8877000a;
            }
            else if (((param_4 & 0x40) == 0) || ((lp_00[3] & 0x1000U) != 0)) {
              if (((param_4 & 0x60) == 0) ||
                 (((lp_00[7] != 0 && ((*(uint *)(lp_00[7] + 4) & 2) != 0)) || (lp_00[0x27] == 6))))
              {
                if ((lp_00[3] & 0x200U) == 0) {
                  if (bVar1) {
                    uVar3 = FUN_70055570((int)lp_00,(int)lp,(int)local_20,param_4,param_5,param_6);
                  }
                  else {
                    uVar3 = FUN_70055780((int)lp_00,(int)lp,(int)local_24,param_4,param_5,param_6,1)
                    ;
                  }
                  LeaveCriticalSection(DAT_70067d20);
                  LeaveCriticalSection(DAT_70067d18);
                }
                else {
                  uVar3 = FUN_70061ee0((int *)lp_00[0x37],param_2,param_3,param_4,param_5,param_6);
                  LeaveCriticalSection(DAT_70067d20);
                  LeaveCriticalSection(DAT_70067d18);
                }
              }
              else {
                uVar3 = 0x88770816;
              }
            }
            else {
              uVar3 = 0x88770802;
            }
          }
        }
        else {
          LeaveCriticalSection(DAT_70067d20);
          LeaveCriticalSection(DAT_70067d18);
          uVar3 = 0x80070057;
        }
      }
      else {
        LeaveCriticalSection(DAT_70067d20);
        LeaveCriticalSection(DAT_70067d18);
        uVar3 = 0x80070057;
      }
    }
  }
LAB_7004dbed:
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


