
/* ==== FUN_00403c0e @ 00403c0e ==== 
 * signature: undefined __register FUN_00403c0e(int * param_1, VARIANTARG * param_2)
 * body: 00403c0e-00403c0f
 */

void FUN_00403c0e(int *param_1,VARIANTARG *param_2)

{
  _union_2683 _Stack_14;
  
  if ((param_2->n1).n2.vt == 0x100) {
    FUN_004031c8(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    return;
  }
  _Stack_14.n2.vt = 0;
  FUN_00403b20((VARIANT *)&_Stack_14.n2,param_2,0x100);
  FUN_00403178(param_1);
  *param_1 = _Stack_14._8_4_;
  return;
}


