
/* ==== FUN_004163a8 @ 004163a8 ==== 
 * signature: undefined4 __register FUN_004163a8(void)
 * body: 004163a8-004163e2
 */

undefined4 FUN_004163a8(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int in_stack_00000004;
  
  iVar1 = FUN_00416720(*(int *)(in_stack_00000004 + -0x10));
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      iVar2 = FUN_004166f0(*(int *)(in_stack_00000004 + -0x10),iVar1);
      if (*(char *)(iVar2 + 0x3b) != '\0') {
        return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  return 0;
}


