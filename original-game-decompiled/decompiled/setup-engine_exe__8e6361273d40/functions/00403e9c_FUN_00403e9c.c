
/* ==== FUN_00403e9c @ 00403e9c ==== 
 * signature: undefined __register FUN_00403e9c(VARIANTARG * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 00403e9c-00403f0b
 */

void FUN_00403e9c(VARIANTARG *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  uint uVar1;
  _union_2683 local_14;
  
  if ((param_1->n1).n2.vt == 0x100) {
    local_14._0_4_ = local_14._0_4_ & 0xffff0000;
    uVar1 = VariantChangeTypeEx((VARIANTARG *)&local_14.n2,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_004026d0(uVar1);
    }
    FUN_00403df4(param_1);
    *(undefined4 *)&param_1->n1 = local_14._0_4_;
    *(undefined4 *)((int)&param_1->n1 + 8) = local_14._8_4_;
    *(undefined4 *)((int)&param_1->n1 + 0xc) = local_14._12_4_;
  }
  else {
    uVar1 = VariantChangeTypeEx(param_1,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_004026d0(uVar1);
    }
  }
  return;
}


