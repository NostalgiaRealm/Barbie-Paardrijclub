
/* ==== FUN_0045e62c @ 0045e62c ==== 
 * signature: undefined __register FUN_0045e62c(void)
 * body: 0045e62c-0045e67f
 */

void FUN_0045e62c(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffec;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_00402ef4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  if (DAT_0047f178 != 0) {
    in_stack_ffffffec = 0;
    *(undefined4 *)(unaff_EBP + -0x14) = 0x45e6a8;
    *(undefined1 *)(unaff_EBP + -0x10) = 0xb;
    *(uint *)(unaff_EBP + -0xc) = (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x2e8);
    *(undefined1 *)(unaff_EBP + -8) = 0;
    FUN_004798b4(DAT_0047f178,DelphiKnownData_0045e69e + 0x1a,unaff_EBP + -0x14,'\0',1);
  }
  *in_FS_OFFSET = in_stack_ffffffec;
  FUN_0045e697();
  return;
}


