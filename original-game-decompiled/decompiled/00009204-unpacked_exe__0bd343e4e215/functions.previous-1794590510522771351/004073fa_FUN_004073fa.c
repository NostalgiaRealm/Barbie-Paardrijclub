
/* ==== FUN_004073fa @ 004073fa ==== 
 * signature: undefined __register FUN_004073fa(void)
 * body: 004073fa-004073fb
 */

void FUN_004073fa(void)

{
  byte *pbVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  undefined *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00407344((int *)&puStack_8);
  pbVar1 = FUN_004034b0(puStack_8);
  do {
    pbVar1 = FUN_00407384(pbVar1,&iStack_c);
  } while (iStack_c != 0);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040745f;
  pcStack_20 = (code *)0x407457;
  FUN_00403198(&iStack_c,2);
  return;
}


