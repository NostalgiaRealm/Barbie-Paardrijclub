
/* ==== FUN_7004b820 @ 7004b820 ==== 
 * signature: uint __cdecl FUN_7004b820(int param_1, uint param_2, undefined4 * param_3, UINT_PTR * param_4, uint param_5, int param_6)
 * body: 7004b820-7004ba34
 */

uint __cdecl
FUN_7004b820(int param_1,uint param_2,undefined4 *param_3,UINT_PTR *param_4,uint param_5,int param_6
            )

{
  BOOL BVar1;
  int *lp;
  uint uVar2;
  uint uVar3;
  int *lp_00;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066450;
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
        goto LAB_7004ba4a;
      }
    }
    else {
      lp = (int *)FUN_70051860((int)lp_00,param_2);
      if (((lp == (int *)0x0) || (lp == (int *)0xffffffff)) ||
         ((BVar1 = IsBadWritePtr(lp,100), BVar1 != 0 || (*lp != 100)))) {
        local_20 = 0x88770096;
        goto LAB_7004ba4a;
      }
    }
    if ((param_4 == (UINT_PTR *)0x0) || (BVar1 = IsBadWritePtr(param_4,4), BVar1 != 0)) {
      local_20 = 0x80070057;
    }
    else {
      if (param_3 == (undefined4 *)0x0) {
        *param_4 = 0;
      }
      if ((*param_4 == 0) || (BVar1 = IsBadWritePtr(param_3,*param_4), BVar1 == 0)) {
        local_20 = FUN_7004b800(param_5);
        local_8 = 0xffffffff;
        if (-1 < (int)local_20) {
          if ((param_5 & 1) == 0) {
            if ((lp_00[3] & 0x200U) != 0) {
              LeaveCriticalSection(DAT_70067d18);
              if (param_6 == 0) {
                local_20 = FUN_7005d7a0((int *)lp_00[0x37],param_2,param_3,param_4);
              }
              else {
                local_20 = FUN_70061da0((int *)lp_00[0x37],param_2,param_3,param_4);
              }
              EnterCriticalSection(DAT_70067d18);
              goto LAB_7004ba4a;
            }
            puVar4 = (undefined4 *)lp[5];
            uVar3 = lp[6];
          }
          else {
            puVar4 = (undefined4 *)lp[7];
            uVar3 = lp[8];
          }
          if (*param_4 < uVar3) {
            *param_4 = uVar3;
            local_20 = 0x8877001e;
          }
          else {
            *param_4 = uVar3;
            local_20 = 0;
            for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
              *param_3 = *puVar4;
              puVar4 = puVar4 + 1;
              param_3 = param_3 + 1;
            }
            for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(undefined1 *)param_3 = *(undefined1 *)puVar4;
              puVar4 = (undefined4 *)((int)puVar4 + 1);
              param_3 = (undefined4 *)((int)param_3 + 1);
            }
          }
        }
      }
      else {
        local_20 = 0x80070057;
      }
    }
  }
LAB_7004ba4a:
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


