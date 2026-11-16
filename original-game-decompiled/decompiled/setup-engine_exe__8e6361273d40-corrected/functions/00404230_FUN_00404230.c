
/* ==== FUN_00404230 @ 00404230 ==== 
 * signature: undefined __register FUN_00404230(VARIANTARG * param_1)
 * body: 00404230-00404246
 */

void FUN_00404230(VARIANTARG *param_1)

{
  float10 in_ST0;
  
  if (7 < (param_1->n1).n2.vt) {
    FUN_00403df4(param_1);
  }
  (param_1->n1).n2.vt = 7;
  *(double *)((int)&param_1->n1 + 8) = (double)in_ST0;
  return;
}


