
/* ==== FUN_00404218 @ 00404218 ==== 
 * signature: undefined __register FUN_00404218(VARIANTARG * param_1)
 * body: 00404218-0040422e
 */

void FUN_00404218(VARIANTARG *param_1)

{
  float10 in_ST0;
  
  if (7 < (param_1->n1).n2.vt) {
    FUN_00403df4(param_1);
  }
  (param_1->n1).n2.vt = 5;
  *(double *)((int)&param_1->n1 + 8) = (double)in_ST0;
  return;
}


