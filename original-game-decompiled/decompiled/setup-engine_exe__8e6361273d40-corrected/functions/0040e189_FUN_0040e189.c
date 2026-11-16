
/* ==== FUN_0040e189 @ 0040e189 ==== 
 * signature: undefined __register FUN_0040e189(void)
 * body: 0040e189-0040e18b
 */

void FUN_0040e189(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 in_stack_ffffffd4;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00402ef4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = FUN_00410ba4(*(int *)(*(int *)(in_stack_00000004 + -0xc) + 0x18),
                       *(char **)(in_stack_00000004 + -0x18));
  *(int *)(in_stack_00000004 + -0x10) = iVar1;
  if (*(int *)(in_stack_00000004 + -0x10) == 0) {
    uStack_c = *(undefined4 *)(in_stack_00000004 + -0x18);
    uStack_8 = 0xb;
    in_stack_ffffffd4 = 0;
    uVar2 = FUN_004093a8(0x40a7c8,CONCAT31((int3)((uint)in_stack_00000004 >> 8),1),0xf01a,0,
                         &uStack_c);
    FUN_004031a0(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  FUN_0040e21c();
  return;
}


