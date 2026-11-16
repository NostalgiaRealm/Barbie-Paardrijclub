
/* ==== FUN_0040b3b0 @ 0040b3b0 ==== 
 * signature: undefined __register FUN_0040b3b0(void)
 * body: 0040b3b0-0040b40b
 */

void FUN_0040b3b0(void)

{
  byte *pbVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  undefined *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = 0;
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0040b2f8((int *)&local_8);
  pbVar1 = FUN_0040341c(local_8);
  do {
    pbVar1 = FUN_0040b338(pbVar1,&local_c);
  } while (local_c != 0);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b413;
  pcStack_20 = (code *)0x40b40b;
  FUN_0040319c(&local_c,2);
  return;
}


