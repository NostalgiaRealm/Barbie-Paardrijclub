
/* ==== FUN_0040484c @ 0040484c ==== 
 * signature: undefined __register FUN_0040484c(VARIANTARG * param_1)
 * body: 0040484c-00404891
 */

void FUN_0040484c(VARIANTARG *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)&param_1->n1 & 0xfff;
  if (uVar1 == 0) {
LAB_0040487d:
    thunk_FUN_004026d0((uint)param_1);
    return;
  }
  if (uVar1 == 0xb) {
    *(ushort *)((int)&param_1->n1 + 8) = ~-(ushort)(*(short *)((int)&param_1->n1 + 8) != 0);
  }
  else if (uVar1 != 1) {
    if ((uVar1 < 0x12) || (uVar1 == 0x100)) {
      uVar1 = FUN_0040404c(param_1);
      FUN_004041e0(param_1,~uVar1);
      return;
    }
    goto LAB_0040487d;
  }
  return;
}


