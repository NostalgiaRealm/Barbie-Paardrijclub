
/* ==== FUN_004037f9 @ 004037f9 ==== 
 * signature: undefined __register FUN_004037f9(VARIANTARG * param_1, VARIANTARG * param_2, VARTYPE param_3)
 * body: 004037f9-004037fb
 */

void FUN_004037f9(VARIANTARG *param_1,VARIANTARG *param_2,VARTYPE param_3)

{
  uint uVar1;
  _union_2683 _Stack_14;
  
  if ((param_1->n1).n2.vt == 0x100) {
    _Stack_14._0_4_ = _Stack_14._0_4_ & 0xffff0000;
    uVar1 = VariantChangeTypeEx((VARIANTARG *)&_Stack_14.n2,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_00402614(uVar1);
    }
    FUN_00403754(param_1);
    *(undefined4 *)&param_1->n1 = _Stack_14._0_4_;
    *(undefined4 *)((int)&param_1->n1 + 8) = _Stack_14._8_4_;
    *(undefined4 *)((int)&param_1->n1 + 0xc) = _Stack_14._12_4_;
  }
  else {
    uVar1 = VariantChangeTypeEx(param_1,param_2,0x400,0,param_3);
    if (uVar1 != 0) {
      thunk_FUN_00402614(uVar1);
    }
  }
  return;
}


