
/* ==== FUN_004073fc @ 004073fc ==== 
 * signature: undefined __register FUN_004073fc(void)
 * body: 004073fc-00407457
 */

void FUN_004073fc(void)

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
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00407344((int *)&local_8);
  pbVar1 = FUN_004034b0(local_8);
  do {
    pbVar1 = FUN_00407384(pbVar1,&local_c);
  } while (local_c != 0);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040745f;
  pcStack_20 = (code *)0x407457;
  FUN_00403198(&local_c,2);
  return;
}


