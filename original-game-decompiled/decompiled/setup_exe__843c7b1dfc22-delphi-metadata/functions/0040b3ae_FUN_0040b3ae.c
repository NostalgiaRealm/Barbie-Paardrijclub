
/* ==== FUN_0040b3ae @ 0040b3ae ==== 
 * signature: undefined __register FUN_0040b3ae(void)
 * body: 0040b3ae-0040b3af
 */

void FUN_0040b3ae(void)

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
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0040b2f8((int *)&puStack_8);
  pbVar1 = FUN_0040341c(puStack_8);
  do {
    pbVar1 = FUN_0040b338(pbVar1,&iStack_c);
  } while (iStack_c != 0);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b413;
  pcStack_20 = (code *)0x40b40b;
  FUN_0040319c(&iStack_c,2);
  return;
}


