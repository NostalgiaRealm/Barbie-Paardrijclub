
/* ==== FUN_004026cd @ 004026cd ==== 
 * signature: undefined __register FUN_004026cd(uint param_1)
 * body: 004026cd-004026cf
 */

void FUN_004026cd(uint param_1)

{
  uint uVar1;
  UINT UVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_0047e004 != (code *)0x0) {
    uVar1 = (*DAT_0047e004)(uVar1,in_stack_00000000);
  }
  UVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x4026f8));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_00403440();
    UVar2 = *(UINT *)((int)pvVar3 + 4);
  }
  FUN_00405055(UVar2);
  return;
}


