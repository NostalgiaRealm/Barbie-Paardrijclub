
/* ==== FUN_7005e730 @ 7005e730 ==== 
 * signature: undefined4 __stdcall FUN_7005e730(int * param_1)
 * body: 7005e730-7005e7d5
 */

undefined4 FUN_7005e730(int *param_1)

{
  undefined **ppuVar1;
  int *lp;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700667f0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  BVar2 = IsBadWritePtr(param_1,0x10);
  if ((BVar2 == 0) &&
     ((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700679f0 ||
        (ppuVar1 == &PTR_FUN_70067a28)) || (ppuVar1 == &PTR_FUN_70067a60)) ||
      ((ppuVar1 == &PTR_FUN_70067aa0 || (ppuVar1 == &PTR_FUN_70067ae0)))))) {
    lp = (int *)param_1[1];
    BVar2 = IsBadWritePtr(lp,0x34);
    if ((BVar2 == 0) && (*lp == 0x34)) {
      local_8 = 0xffffffff;
      if ((undefined **)*param_1 == &PTR_FUN_70067ae0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_7005e640(lp,param_1);
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


