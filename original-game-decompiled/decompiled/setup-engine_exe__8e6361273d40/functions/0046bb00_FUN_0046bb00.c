
/* ==== FUN_0046bb00 @ 0046bb00 ==== 
 * signature: undefined __register FUN_0046bb00(void)
 * body: 0046bb00-0046bb00
 */

void FUN_0046bb00(void)

{
  int *in_FS_OFFSET;
  int iStack_40;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  FUN_00403518((int *)&puStack_8,0x46bbb8);
  FUN_00403600((int *)&puStack_8,(undefined4 *)(DelphiKnownData_0046bbad + 0x2f));
  FUN_004036b8((int *)&puStack_8,5);
  if (DAT_0047eb74 != 0) {
    iStack_40 = DAT_0047eb74;
    FUN_004036b8((int *)&puStack_8,3);
  }
  FUN_0042cd18(puStack_8,DAT_0047eb78,0,0);
  *in_FS_OFFSET = iStack_40;
  FUN_00403484((int *)&puStack_8);
  return;
}


