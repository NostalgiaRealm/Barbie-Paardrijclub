
/* ==== FUN_004039aa @ 004039aa ==== 
 * signature: undefined __register FUN_004039aa(int * param_1, VARIANTARG * param_2)
 * body: 004039aa-004039ab
 */

void FUN_004039aa(int *param_1,VARIANTARG *param_2)

{
  _union_2683 _Stack_14;
  
  if ((param_2->n1).n2.vt == 0x100) {
    FUN_004031cc(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    return;
  }
  _Stack_14.n2.vt = 0;
  FUN_004038bc((VARIANT *)&_Stack_14.n2,param_2,0x100);
  FUN_0040317c(param_1);
  *param_1 = _Stack_14._8_4_;
  return;
}


