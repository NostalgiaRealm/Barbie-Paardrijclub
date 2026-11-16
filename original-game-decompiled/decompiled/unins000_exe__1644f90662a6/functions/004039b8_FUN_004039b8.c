
/* ==== FUN_004039b8 @ 004039b8 ==== 
 * signature: undefined __register FUN_004039b8(VARIANTARG * param_1)
 * body: 004039b8-004039eb
 */

void FUN_004039b8(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) == 0) && (7 < uVar1)) {
    if (uVar1 == 0x100) {
      (param_1->n1).n2.vt = 0;
      FUN_00403178((int *)((int)&param_1->n1 + 8));
      return;
    }
    ImportThunk_0040122c(param_1);
    return;
  }
  (param_1->n1).n2.vt = 0;
  return;
}


