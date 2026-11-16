
/* ==== FUN_00403b20 @ 00403b20 ==== 
 * signature: undefined __register FUN_00403b20(VARIANT * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 00403b20-00403b98;00403ba0-00403bf7;00403bff-00403c0d
 */

void FUN_00403b20(VARIANT *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  VARTYPE VVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  VVar1 = (param_2->n1).n2.vt;
  if (param_3 == VVar1) {
    puStack_20 = (undefined1 *)0x403b3c;
    FUN_004039ec(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (param_3 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403b68;
      FUN_00403b00((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_00402ddc;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403a60(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x403c09;
      pcStack_24 = (code *)0x403b98;
      FUN_004039b8((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403b55;
    FUN_00403b00(param_1,(int)param_2);
  }
  else if (param_3 == 0x100) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403bc9;
      FUN_00403a60((VARIANTARG *)&local_14.n2,param_2,8);
      pcStack_24 = thunk_FUN_00402ddc;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403ad0(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x403c09;
      pcStack_24 = (code *)0x403bf7;
      FUN_004039b8((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403bb5;
    FUN_00403ad0(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x403c09;
    FUN_00403a60(param_1,param_2,param_3);
  }
  return;
}


