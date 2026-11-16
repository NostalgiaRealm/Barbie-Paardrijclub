
/* ==== FUN_0040aaa8 @ 0040aaa8 ==== 
 * signature: undefined __register FUN_0040aaa8(void)
 * body: 0040aaa8-0040aaf7
 */

void FUN_0040aaa8(void)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00407fa8(0xa1,*(undefined4 *)(in_stack_00000004 + -4),(int *)&local_8);
  iVar1 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_00402e94(iVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040aaff;
  pcStack_1c = (code *)0x40aaf7;
  FUN_00403178((int *)&local_8);
  return;
}


