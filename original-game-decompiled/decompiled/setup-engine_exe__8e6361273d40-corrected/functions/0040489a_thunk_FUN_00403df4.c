
/* ==== thunk_FUN_00403df4 @ 0040489a ==== 
 * signature: undefined __register thunk_FUN_00403df4(VARIANTARG * param_1)
 * body: 0040489a-0040489b
 * thunk to: FUN_00403df4
 */

void thunk_FUN_00403df4(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) == 0) && (7 < uVar1)) {
    if (uVar1 == 0x100) {
      (param_1->n1).n2.vt = 0;
      FUN_00403484((int *)((int)&param_1->n1 + 8));
      return;
    }
    VariantClear(param_1);
    return;
  }
  (param_1->n1).n2.vt = 0;
  return;
}


