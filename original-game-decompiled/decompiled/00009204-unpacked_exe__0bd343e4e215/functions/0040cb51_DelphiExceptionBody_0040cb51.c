
/* ==== DelphiExceptionBody_0040cb51 @ 0040cb51 ==== 
 * signature: undefined DelphiExceptionBody_0040cb51(void)
 * body: 0040cb51-0040cb6f
 * note: Name source: Native SEH table at0040cb45; dispatcher00402cac
 */

/* Name source: Native SEH table at0040cb45; dispatcher00402cac */

void DelphiExceptionBody_0040cb51(int *param_1)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_0000000c;
  
  uVar1 = FUN_0040294c(param_1,0x404ea0);
  if ((char)uVar1 == '\0') {
    FUN_0040bc7c(param_1[1]);
  }
  FUN_00402f04();
  FUN_004041b8(DAT_0040d24c);
  *in_FS_OFFSET = in_stack_0000000c;
  FUN_00403198((int *)(unaff_EBP + -0x30),2);
  FUN_00403178((int *)(unaff_EBP + -0x10));
  return;
}


