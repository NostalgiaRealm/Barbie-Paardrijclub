
/* ==== FUN_00410128 @ 00410128 ==== 
 * signature: bool __register FUN_00410128(void)
 * body: 00410128-004101b6
 */

bool FUN_00410128(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int in_stack_00000004;
  
  uVar3 = 0;
  uVar1 = FUN_0040fbe8();
  if ((char)uVar1 != '\0') {
    uVar3 = FUN_0040a214(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                         *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc));
    if ((((uVar3 != 0) &&
         (*(int *)(uVar3 + 4) == *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x24)))
        && (*(int *)(in_stack_00000004 + -4) != 0)) &&
       (*(int *)(*(int *)(in_stack_00000004 + -4) + 4) ==
        *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x18))) {
      iVar2 = FUN_00406e10(*(char **)(uVar3 + 8),*(char **)(*(int *)(in_stack_00000004 + -4) + 8));
      if (iVar2 == 0) {
        uVar3 = *(uint *)(in_stack_00000004 + -4);
      }
    }
  }
  return uVar3 == *(uint *)(in_stack_00000004 + -4);
}


