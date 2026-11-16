
/* ==== FUN_004040ec @ 004040ec ==== 
 * signature: undefined __register FUN_004040ec(VARIANTARG * param_1)
 * body: 004040ec-00404147
 */

void FUN_004040ec(VARIANTARG *param_1)

{
  VARTYPE VVar1;
  _union_2683 local_10;
  
  VVar1 = (param_1->n1).n2.vt;
  if (VVar1 != 5) {
    if (VVar1 == 4) {
      return;
    }
    if (VVar1 == 6) {
      return;
    }
    if (VVar1 == 3) {
      return;
    }
    if (VVar1 == 2) {
      return;
    }
    if (VVar1 != 7) {
      local_10.n2.vt = 0;
      FUN_00403f5c((VARIANT *)&local_10.n2,param_1,5);
      return;
    }
  }
  return;
}


