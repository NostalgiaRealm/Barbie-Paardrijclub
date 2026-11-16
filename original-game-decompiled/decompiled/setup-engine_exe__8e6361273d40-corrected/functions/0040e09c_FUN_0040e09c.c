
/* ==== FUN_0040e09c @ 0040e09c ==== 
 * signature: undefined __register FUN_0040e09c(void)
 * body: 0040e09c-0040e0eb
 */

void FUN_0040e09c(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ef4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar2 = FUN_0040b284(*(undefined4 **)(*(int *)(in_stack_00000004 + -0xc) + 0x18),
                       *(char **)(in_stack_00000004 + -0x14));
  uVar3 = (**(code **)(iVar2 + 0x24))
                    (iVar2,CONCAT31((int3)((uint)*(int *)(in_stack_00000004 + -0xc) >> 8),1),
                     *(undefined4 *)(*(int *)(in_stack_00000004 + -0xc) + 0x24));
  *(undefined4 *)(in_stack_00000004 + -0x10) = uVar3;
  pbVar1 = (byte *)(*(int *)(in_stack_00000004 + -0x10) + 0x1c);
  *pbVar1 = *pbVar1 | 1;
  *in_FS_OFFSET = uStack_1c;
  FUN_0040e10f();
  return;
}


