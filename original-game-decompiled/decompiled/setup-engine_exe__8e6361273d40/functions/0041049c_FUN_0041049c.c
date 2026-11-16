
/* ==== FUN_0041049c @ 0041049c ==== 
 * signature: undefined __register FUN_0041049c(void)
 * body: 0041049c-00410543
 */

void FUN_0041049c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  byte local_110 [256];
  char *local_10;
  int local_c [2];
  
  pcStack_120 = (code *)&stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_124 = thunk_FUN_004030e8;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  FUN_0040a580(*(int **)(in_stack_00000004 + -8),*(int *)(in_stack_00000004 + -0xc),local_c);
  uVar1 = FUN_00410418();
  if ((char)uVar1 == '\0') {
    FUN_0040fc34();
    if (local_c[0] == 0) {
      FUN_004106e0(*(int *)(in_stack_00000004 + -4),0xd,in_stack_00000004);
    }
    else {
      TObject_MethodName(**(int **)(*(int *)(in_stack_00000004 + -4) + 0x18),local_c[0],local_110);
      FUN_004035a4((int *)&local_10,local_110);
      FUN_0040f9c0(*(int *)(in_stack_00000004 + -4),local_10);
    }
  }
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_0041054b;
  pcStack_124 = (code *)0x410543;
  FUN_00403484((int *)&local_10);
  return;
}


