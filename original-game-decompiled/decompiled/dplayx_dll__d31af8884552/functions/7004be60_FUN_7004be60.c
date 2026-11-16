
/* ==== FUN_7004be60 @ 7004be60 ==== 
 * signature: uint __cdecl FUN_7004be60(int param_1, uint param_2, uint * param_3, int param_4)
 * body: 7004be60-7004bf80
 */

uint __cdecl FUN_7004be60(int param_1,uint param_2,uint *param_3,int param_4)

{
  BOOL BVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066470;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  piVar3 = (int *)0x0;
  if (param_1 != 0) {
    piVar3 = *(int **)(param_1 + 4);
  }
  if (((piVar3 == (int *)0x0) || (BVar1 = IsBadWritePtr(piVar3,0xe4), BVar1 != 0)) ||
     (*piVar3 != 0xe4)) {
    uVar2 = 0x88770082;
  }
  else {
    uVar2 = (piVar3[3] << 0x19) >> 0x1f & 0x88770140;
  }
  if (-1 < (int)uVar2) {
    if (param_4 == 0) {
      piVar3 = (int *)FUN_70051830((int)piVar3,param_2);
      if (((piVar3 == (int *)0x0) || (BVar1 = IsBadWritePtr(piVar3,0x60), BVar1 != 0)) ||
         ((*piVar3 != 0x60 || (param_2 == 0)))) {
        uVar2 = 0x8877009b;
        goto LAB_7004bf96;
      }
    }
    else {
      piVar3 = (int *)FUN_70051860((int)piVar3,param_2);
      if (((piVar3 == (int *)0x0) || (piVar3 == (int *)0xffffffff)) ||
         ((BVar1 = IsBadWritePtr(piVar3,100), BVar1 != 0 || (*piVar3 != 100)))) {
        uVar2 = 0x88770096;
        goto LAB_7004bf96;
      }
    }
    if ((param_3 == (uint *)0x0) || (BVar1 = IsBadWritePtr(param_3,4), BVar1 != 0)) {
      uVar2 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      uVar2 = FUN_700529c0((int)piVar3);
      *param_3 = uVar2;
      uVar2 = 0;
    }
  }
LAB_7004bf96:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


