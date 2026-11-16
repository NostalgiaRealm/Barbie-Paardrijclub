
/* ==== FUN_00403f5c @ 00403f5c ==== 
 * signature: undefined __register FUN_00403f5c(VARIANT * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 00403f5c-00403fd4;00403fdc-00404033;0040403b-00404049
 */

void FUN_00403f5c(VARIANT *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  VARTYPE VVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  VVar1 = (param_2->n1).n2.vt;
  if (param_3 == VVar1) {
    puStack_20 = (undefined1 *)0x403f78;
    FUN_00403e28(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (param_3 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403fa4;
      FUN_00403f3c((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_004030e8;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403e9c(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x404045;
      pcStack_24 = (code *)0x403fd4;
      FUN_00403df4((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403f91;
    FUN_00403f3c(param_1,(int)param_2);
  }
  else if (param_3 == 0x100) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x404005;
      FUN_00403e9c((VARIANTARG *)&local_14.n2,param_2,8);
      pcStack_24 = thunk_FUN_004030e8;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403f0c(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x404045;
      pcStack_24 = (code *)0x404033;
      FUN_00403df4((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403ff1;
    FUN_00403f0c(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x404045;
    FUN_00403e9c(param_1,param_2,param_3);
  }
  return;
}


