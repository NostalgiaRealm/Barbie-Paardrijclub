
/* ==== FUN_004100b8 @ 004100b8 ==== 
 * signature: undefined __register FUN_004100b8(void)
 * body: 004100b8-0041011a
 */

void FUN_004100b8(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  uint in_stack_00000004;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0040a408(*(int **)(in_stack_00000004 - 8),*(undefined4 **)(in_stack_00000004 - 0xc),
               (int *)&local_8);
  cVar1 = FUN_00410030();
  if (cVar1 == '\0') {
    FUN_0040fc34();
    FUN_00410684(*(int *)(in_stack_00000004 - 4),local_8,in_stack_00000004);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00410122;
  pcStack_1c = (code *)0x41011a;
  FUN_00403484((int *)&local_8);
  return;
}


