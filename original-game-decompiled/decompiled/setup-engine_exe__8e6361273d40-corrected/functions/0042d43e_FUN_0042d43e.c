
/* ==== FUN_0042d43e @ 0042d43e ==== 
 * signature: undefined __register FUN_0042d43e(void)
 * body: 0042d43e-0042d43f
 */

void FUN_0042d43e(void)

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
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0042d388((int *)&puStack_8);
  pbVar1 = FUN_004037bc(puStack_8);
  do {
    pbVar1 = FUN_0042d3c8(pbVar1,&iStack_c);
  } while (iStack_c != 0);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042d4a3;
  pcStack_20 = (code *)0x42d49b;
  FUN_004034a4(&iStack_c,2);
  return;
}


