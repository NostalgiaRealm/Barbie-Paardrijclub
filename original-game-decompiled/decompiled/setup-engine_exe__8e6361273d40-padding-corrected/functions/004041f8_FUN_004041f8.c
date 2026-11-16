
/* ==== FUN_004041f8 @ 004041f8 ==== 
 * signature: undefined __register FUN_004041f8(VARIANTARG * param_1, char param_2)
 * body: 004041f8-00404214
 */

void FUN_004041f8(VARIANTARG *param_1,char param_2)

{
  if (7 < (param_1->n1).n2.vt) {
    FUN_00403df4(param_1);
  }
  (param_1->n1).n2.vt = 0xb;
  *(ushort *)((int)&param_1->n1 + 8) = -(ushort)(param_2 != '\0');
  return;
}


