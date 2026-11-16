
/* ==== FUN_700629f0 @ 700629f0 ==== 
 * signature: undefined4 __stdcall FUN_700629f0(int * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, uint param_5, undefined4 * param_6, UINT_PTR * param_7)
 * body: 700629f0-70062aaa
 */

undefined4
FUN_700629f0(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,uint param_5,
            undefined4 *param_6,UINT_PTR *param_7)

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
  puStack_c = &DAT_70066940;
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
      uVar3 = FUN_700567d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    else {
      uVar3 = 0x88770082;
    }
  }
  else {
    uVar3 = 0x88770406;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar3;
}


