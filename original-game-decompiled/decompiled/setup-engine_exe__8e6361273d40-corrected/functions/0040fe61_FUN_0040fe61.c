
/* ==== FUN_0040fe61 @ 0040fe61 ==== 
 * signature: bool __register FUN_0040fe61(void)
 * body: 0040fe61-0040fe63
 */

bool FUN_0040fe61(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_0040fbe8();
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_0040a214(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                         *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc));
    return uVar2 == *(uint *)(in_stack_00000004 + -4);
  }
  return *(int *)(in_stack_00000004 + -4) ==
         *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -0xc) + 0x14);
}


