
/* ==== FUN_0040c094 @ 0040c094 ==== 
 * signature: byte __register FUN_0040c094(void)
 * body: 0040c094-0040c0e7
 */

byte FUN_0040c094(void)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(in_stack_00000004 + -8) + 0x10))();
    bVar2 = 0 < iVar4;
  }
  else {
    bVar2 = 1;
    uVar3 = FUN_00402c24(piVar1,0x40ab40);
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_0040c148(*(int **)(in_stack_00000004 + -8),piVar1);
      bVar2 = bVar2 ^ 1;
    }
  }
  return bVar2;
}


