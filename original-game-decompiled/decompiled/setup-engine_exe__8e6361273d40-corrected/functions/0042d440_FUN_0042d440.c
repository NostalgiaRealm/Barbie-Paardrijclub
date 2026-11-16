
/* ==== FUN_0042d440 @ 0042d440 ==== 
 * signature: undefined __register FUN_0042d440(void)
 * body: 0042d440-0042d49b
 */

void FUN_0042d440(void)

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
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0042d388((int *)&local_8);
  pbVar1 = FUN_004037bc(local_8);
  do {
    pbVar1 = FUN_0042d3c8(pbVar1,&local_c);
  } while (local_c != 0);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042d4a3;
  pcStack_20 = (code *)0x42d49b;
  FUN_004034a4(&local_c,2);
  return;
}


