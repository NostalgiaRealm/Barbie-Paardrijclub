
/* ==== FUN_004041a2 @ 004041a2 ==== 
 * signature: undefined __register FUN_004041a2(int * param_1, VARIANTARG * param_2)
 * body: 004041a2-004041a3
 */

void FUN_004041a2(int *param_1,VARIANTARG *param_2)

{
  _union_2683 _Stack_14;
  
  if ((param_2->n1).n2.vt == 0x100) {
    FUN_004034d4(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    return;
  }
  _Stack_14.n2.vt = 0;
  FUN_00403f5c((VARIANT *)&_Stack_14.n2,param_2,0x100);
  FUN_00403484(param_1);
  *param_1 = _Stack_14._8_4_;
  return;
}


