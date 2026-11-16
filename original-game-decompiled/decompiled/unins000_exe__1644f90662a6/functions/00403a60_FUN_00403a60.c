
/* ==== FUN_00403a60 @ 00403a60 ==== 
 * signature: undefined __register FUN_00403a60(VARIANTARG * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 00403a60-00403acf
 */

void FUN_00403a60(VARIANTARG *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  uint uVar1;
  _union_2683 local_14;
  
  if ((param_1->n1).n2.vt == 0x100) {
    local_14._0_4_ = local_14._0_4_ & 0xffff0000;
    uVar1 = ImportThunk_0040123c((VARIANTARG *)&local_14.n2,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_0040260c(uVar1);
    }
    FUN_004039b8(param_1);
    *(undefined4 *)&param_1->n1 = local_14._0_4_;
    *(undefined4 *)((int)&param_1->n1 + 8) = local_14._8_4_;
    *(undefined4 *)((int)&param_1->n1 + 0xc) = local_14._12_4_;
  }
  else {
    uVar1 = ImportThunk_0040123c(param_1,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_0040260c(uVar1);
    }
  }
  return;
}


