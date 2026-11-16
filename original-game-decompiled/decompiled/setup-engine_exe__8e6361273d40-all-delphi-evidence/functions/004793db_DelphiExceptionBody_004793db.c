
/* ==== DelphiExceptionBody_004793db @ 004793db ==== 
 * signature: undefined __register DelphiExceptionBody_004793db(int param_1)
 * body: 004793db-00479424
 * note: Name source: Original SEH class-dispatch table following referenced handler004793ca; bounded native reader00402fb8
 */

/* Name source: Original SEH class-dispatch table following referenced handler004793ca; bounded
   native reader00402fb8 */

void DelphiExceptionBody_004793db(int param_1)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(iVar1 + 0x6c);
  *(undefined1 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(iVar1 + 0x70);
  *(undefined1 *)(unaff_EBP + -0xc) = 0;
  FUN_00407fa0(DelphiKnownData_0047944c + 8,unaff_EBP + -0x18,1,(int *)(unaff_EBP + -8));
  FUN_00403644((int *)(param_1 + 4),*(undefined4 **)(unaff_EBP + -8),*(undefined4 **)(param_1 + 4));
  FUN_004031bc();
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


