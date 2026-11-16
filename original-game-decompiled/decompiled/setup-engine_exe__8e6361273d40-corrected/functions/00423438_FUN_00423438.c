
/* ==== FUN_00423438 @ 00423438 ==== 
 * signature: undefined __register FUN_00423438(void)
 * body: 00423438-00423486
 */

void FUN_00423438(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int *in_stack_00000010;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004035e0(&local_8,(char *)(in_stack_00000004 + 0x1c),0x20);
  (**(code **)(*in_stack_00000010 + 0x2c))(in_stack_00000010,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042348e;
  pcStack_1c = (code *)0x423486;
  FUN_00403484(&local_8);
  return;
}


