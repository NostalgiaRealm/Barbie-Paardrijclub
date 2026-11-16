
/* ==== FUN_00404148 @ 00404148 ==== 
 * signature: undefined __register FUN_00404148(VARIANTARG * param_1)
 * body: 00404148-004041a1
 */

void FUN_00404148(VARIANTARG *param_1)

{
  VARTYPE VVar1;
  _union_2683 local_10;
  
  VVar1 = (param_1->n1).n2.vt;
  if (VVar1 == 6) {
    return;
  }
  if ((((VVar1 != 5) && (VVar1 != 4)) && (VVar1 != 3)) && (VVar1 != 2)) {
    local_10.n2.vt = 0;
    FUN_00403f5c((VARIANT *)&local_10.n2,param_1,6);
    return;
  }
  return;
}


