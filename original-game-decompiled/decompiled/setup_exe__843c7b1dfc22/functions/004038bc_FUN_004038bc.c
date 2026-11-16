
/* ==== FUN_004038bc @ 004038bc ==== 
 * signature: undefined __register FUN_004038bc(VARIANT * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 004038bc-00403934;0040393c-00403993;0040399b-004039a9
 */

void FUN_004038bc(VARIANT *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  VARTYPE VVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  VVar1 = (param_2->n1).n2.vt;
  if (param_3 == VVar1) {
    puStack_20 = (undefined1 *)0x4038d8;
    FUN_00403788(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (param_3 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403904;
      FUN_0040389c((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_00402de0;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_004037fc(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x4039a5;
      pcStack_24 = (code *)0x403934;
      FUN_00403754((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x4038f1;
    FUN_0040389c(param_1,(int)param_2);
  }
  else if (param_3 == 0x100) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403965;
      FUN_004037fc((VARIANTARG *)&local_14.n2,param_2,8);
      pcStack_24 = thunk_FUN_00402de0;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_0040386c(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x4039a5;
      pcStack_24 = (code *)0x403993;
      FUN_00403754((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403951;
    FUN_0040386c(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x4039a5;
    FUN_004037fc(param_1,param_2,param_3);
  }
  return;
}


