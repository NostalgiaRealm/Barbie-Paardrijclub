
/* ==== FUN_004041dd @ 004041dd ==== 
 * signature: undefined __register FUN_004041dd(VARIANTARG * param_1, undefined4 param_2)
 * body: 004041dd-004041df
 */

void FUN_004041dd(VARIANTARG *param_1,undefined4 param_2)

{
  if (7 < (param_1->n1).n2.vt) {
    FUN_00403df4(param_1);
  }
  (param_1->n1).n2.vt = 3;
  *(undefined4 *)((int)&param_1->n1 + 8) = param_2;
  return;
}


