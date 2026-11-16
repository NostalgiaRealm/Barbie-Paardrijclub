
/* ==== DelphiExceptionBody_004793db @ 004793db ==== 
 * signature: undefined __register DelphiExceptionBody_004793db(int param_1)
 * body: 004793db-00479424
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler004793ca; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler004793ca; bounded native reader00402fb8 */

void DelphiExceptionBody_004793db(int param_1)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(iVar1 + 0x6c);
  *(undefined1 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(iVar1 + 0x70);
  *(undefined1 *)(unaff_EBP + -0xc) = 0;
  FUN_00407fa0(DelphiKnownData_00479449 + 0xb,unaff_EBP + -0x18,1,(int *)(unaff_EBP + -8));
  FUN_00403644((int *)(param_1 + 4),*(undefined4 **)(unaff_EBP + -8),*(undefined4 **)(param_1 + 4));
  FUN_004031bc();
  FUN_00403210();
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00479442;
  uStack00000004 = 0x47943a;
  FUN_00403484((int *)(unaff_EBP + -8));
  return;
}


