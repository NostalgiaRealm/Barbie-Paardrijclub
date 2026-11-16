
/* ==== FUN_0040aaa5 @ 0040aaa5 ==== 
 * signature: undefined FUN_0040aaa5(void)
 * body: 0040aaa5-0040aaa7
 */

void FUN_0040aaa5(void)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00407fa8(0xa1,*(undefined4 *)(in_stack_00000004 + -4),(int *)&puStack_8);
  iVar1 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puStack_8);
  FUN_00402e94(iVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040aaff;
  pcStack_1c = (code *)0x40aaf7;
  FUN_00403178((int *)&puStack_8);
  return;
}


