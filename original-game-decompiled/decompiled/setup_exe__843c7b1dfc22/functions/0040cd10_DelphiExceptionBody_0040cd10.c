
/* ==== DelphiExceptionBody_0040cd10 @ 0040cd10 ==== 
 * signature: undefined __register DelphiExceptionBody_0040cd10(int * param_1)
 * body: 0040cd10-0040cd6e
 * note: Name source: Native SEH table at0040cd04; dispatcher00402cb0
 */

/* Name source: Native SEH table at0040cd04; dispatcher00402cb0 */

void DelphiExceptionBody_0040cd10(int *param_1)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  code *pcStack00000014;
  
  uVar1 = FUN_00402950(param_1,0x404858);
  if ((char)uVar1 == '\0') {
    FUN_0040bff0(param_1[1]);
  }
  if (DAT_0040e7f0 == 0) {
    DAT_0040e7f0 = 1;
  }
  FUN_00402f08();
  FUN_00403f84(DAT_0040e7f0);
  *in_FS_OFFSET = in_stack_0000000c;
  pcStack00000014 = FUN_0040cd76;
  uStack00000010 = 0x40cd66;
  FUN_0040319c((int *)(unaff_EBP + -0x40),2);
  uStack00000010 = 0x40cd6e;
  FUN_0040317c((int *)(unaff_EBP + -0x10));
  return;
}


