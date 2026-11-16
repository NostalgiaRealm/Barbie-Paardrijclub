
/* ==== FUN_0041c95c @ 0041c95c ==== 
 * signature: uint __register FUN_0041c95c(void)
 * body: 0041c95c-0041c9b1
 */

uint FUN_0041c95c(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c) == 0) {
    uVar3 = (**(code **)(**(int **)(in_stack_00000004 + -8) + 0x18))();
    return uVar3 ^ 1;
  }
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c);
  uVar2 = FUN_00402c24(piVar1,0x419c4c);
  if (((char)uVar2 != '\0') &&
     (uVar2 = (**(code **)(**(int **)(in_stack_00000004 + -8) + 0x14))
                        (*(int **)(in_stack_00000004 + -8),piVar1), (char)uVar2 != '\0')) {
    return 0;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


