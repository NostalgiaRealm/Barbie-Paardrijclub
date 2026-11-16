
/* ==== DelphiExceptionBody_0045a3fa @ 0045a3fa ==== 
 * signature: undefined __register DelphiExceptionBody_0045a3fa(undefined4 param_1, undefined4 param_2)
 * body: 0045a3fa-0045a403
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler0045a3e9; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler0045a3e9; bounded native reader00402fb8 */

void DelphiExceptionBody_0045a3fa(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  int unaff_EBP;
  
  FUN_00459c30(param_1,param_2);
  FUN_00403210();
  *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) ^ 0xffffffff;
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 0x24);
  if (iVar1 != *(int *)(unaff_EBP + -0x14)) {
    FUN_00459c30(iVar1,extraout_EDX);
  }
  return;
}


