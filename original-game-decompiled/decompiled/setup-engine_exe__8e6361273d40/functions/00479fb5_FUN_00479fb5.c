
/* ==== FUN_00479fb5 @ 00479fb5 ==== 
 * signature: undefined __register FUN_00479fb5(void)
 * body: 00479fb5-00479fd1
 */

void FUN_00479fb5(void)

{
  undefined4 uVar1;
  int *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  uVar1 = FUN_00402c24(unaff_EBX,0x406760);
  if ((char)uVar1 == '\0') {
    FUN_00479dd0(unaff_EBX[1]);
  }
  FUN_00403210();
  pcStack_8 = thunk_FUN_00402fb8;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_0046afa4();
  *in_FS_OFFSET = uStack_c;
  FUN_0047a01f();
  return;
}


