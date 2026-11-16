
/* ==== FUN_00403754 @ 00403754 ==== 
 * signature: undefined __register FUN_00403754(VARIANTARG * param_1)
 * body: 00403754-00403787
 */

void FUN_00403754(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) == 0) && (7 < uVar1)) {
    if (uVar1 == 0x100) {
      (param_1->n1).n2.vt = 0;
      FUN_0040317c((int *)((int)&param_1->n1 + 8));
      return;
    }
    ImportThunk_00401234(param_1);
    return;
  }
  (param_1->n1).n2.vt = 0;
  return;
}


