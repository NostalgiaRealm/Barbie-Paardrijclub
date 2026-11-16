
/* ==== DelphiExceptionBody_004603ce @ 004603ce ==== 
 * signature: undefined __register DelphiExceptionBody_004603ce(int param_1)
 * body: 004603ce-004603e9
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler004603bd; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler004603bd; bounded native reader00402fb8 */

void DelphiExceptionBody_004603ce(int param_1)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 uVar2;
  
  FUN_00403518((int *)(unaff_EBP + -0xc),*(int *)(param_1 + 4));
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0xc) = 2;
  FUN_00403210();
  uVar2 = *(undefined4 *)(unaff_EBP + -0xc);
  uVar1 = FUN_004035f8(*(int *)(unaff_EBP + -0xc));
  FUN_00430df0(DAT_0047eed0,DAT_0047eed4,0x700,uVar1,uVar2);
  *in_FS_OFFSET = in_stack_00000000;
  *in_FS_OFFSET = in_stack_0000000c;
  FUN_004605ab();
  return;
}


