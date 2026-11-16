
/* ==== FUN_0040260c @ 0040260c ==== 
 * signature: undefined __register FUN_0040260c(uint param_1)
 * body: 0040260c-00402634
 */

void FUN_0040260c(uint param_1)

{
  uint uVar1;
  UINT UVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_0040e004 != (code *)0x0) {
    uVar1 = (*DAT_0040e004)(uVar1,in_stack_00000000);
  }
  UVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x402634));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_00403134();
    UVar2 = *(UINT *)((int)pvVar3 + 4);
  }
  FUN_004041c9(UVar2);
  return;
}


