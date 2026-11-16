
/* ==== FUN_0046bb01 @ 0046bb01 ==== 
 * signature: undefined __register FUN_0046bb01(void)
 * body: 0046bb01-0046bb9f
 */

void FUN_0046bb01(void)

{
  int *in_FS_OFFSET;
  int iStack_3c;
  int iStack_1c;
  code *pcStack_18;
  undefined *local_4;
  
  local_4 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004030e8;
  iStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1c;
  FUN_00403518((int *)&local_4,0x46bbb8);
  FUN_00403600((int *)&local_4,(undefined4 *)(DelphiKnownData_0046bbad + 0x2f));
  FUN_004036b8((int *)&local_4,5);
  if (DAT_0047eb74 != 0) {
    iStack_3c = DAT_0047eb74;
    FUN_004036b8((int *)&local_4,3);
  }
  FUN_0042cd18(local_4,DAT_0047eb78,0,0);
  *in_FS_OFFSET = iStack_3c;
  FUN_00403484((int *)&local_4);
  return;
}


