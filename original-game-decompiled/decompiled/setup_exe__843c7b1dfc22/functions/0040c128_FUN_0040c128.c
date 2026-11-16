
/* ==== FUN_0040c128 @ 0040c128 ==== 
 * signature: undefined __register FUN_0040c128(int param_1)
 * body: 0040c128-0040c172
 */

void FUN_0040c128(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (((-1 < param_1) && (param_1 < DAT_0040fd88)) && (param_1 != DAT_0040e7ec)) {
    uVar1 = FUN_004032cc(*(int *)(DAT_0040fd84 + 0x18 + param_1 * 0x3c));
    piVar2 = (int *)FUN_00403428((int *)(DAT_0040fd84 + 0x18 + param_1 * 0x3c));
    FUN_0040bbd4(piVar2,uVar1);
    DAT_0040e7ec = param_1;
  }
  return;
}


