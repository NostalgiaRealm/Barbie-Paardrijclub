
/* ==== FUN_00402614 @ 00402614 ==== 
 * signature: undefined __register FUN_00402614(uint param_1)
 * body: 00402614-0040263c
 */

void FUN_00402614(uint param_1)

{
  uint uVar1;
  UINT UVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_0040f004 != (code *)0x0) {
    uVar1 = (*DAT_0040f004)(uVar1,in_stack_00000000);
  }
  UVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x40263c));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_00403138();
    UVar2 = *(UINT *)((int)pvVar3 + 4);
  }
  FUN_00403f95(UVar2);
  return;
}


