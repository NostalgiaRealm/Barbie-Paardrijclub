
/* ==== FUN_0040fbe8 @ 0040fbe8 ==== 
 * signature: undefined4 __register FUN_0040fbe8(void)
 * body: 0040fbe8-0040fc31
 */

undefined4 FUN_0040fbe8(void)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c) != 0) {
    iVar1 = TObject_ClassType(*(undefined4 **)(in_stack_00000004 + -8));
    iVar2 = TObject_ClassType(*(undefined4 **)(*(int *)(in_stack_00000004 + -4) + 0x1c));
    if ((iVar1 == iVar2) ||
       (iVar2 = *(int *)(in_stack_00000004 + -8),
       iVar2 == *(int *)(*(int *)(in_stack_00000004 + -4) + 0x18))) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


