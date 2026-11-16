
/* ==== recovered_verified_entry_00469148 @ 00469148 ==== 
 * signature: undefined recovered_verified_entry_00469148(void)
 * body: 00469148-004691a2
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler00469137; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler00469137; bounded native reader00402fb8 */

void recovered_verified_entry_00469148(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  int *piVar3;
  
  DVar1 = GetLastError();
  piVar3 = (int *)(unaff_EBP + -4);
  *(undefined4 *)(unaff_EBP + -0x10) = DAT_0047ecd0;
  FUN_004070ec(DVar1,(int *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + -0x14);
  FUN_00408b98(DVar1,(int *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x18);
  FUN_00454a28(0x58,unaff_EBP + -0x10,2,piVar3);
  iVar2 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                       *(undefined4 **)(unaff_EBP + -4));
  FUN_004031a0(iVar2);
  FUN_00403210();
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004034a4((int *)(unaff_EBP + -0x18),2);
  FUN_00403484((int *)(unaff_EBP + -4));
  return;
}


