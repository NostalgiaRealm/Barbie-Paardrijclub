
/* ==== FUN_004114e0 @ 004114e0 ==== 
 * signature: undefined __register FUN_004114e0(void)
 * body: 004114e0-00411536
 */

void FUN_004114e0(void)

{
  char cVar1;
  int *piVar2;
  ushort *puVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  cVar1 = '\x12';
  puVar3 = &DAT_0047b254;
  piVar2 = (int *)&DAT_0047e570;
  do {
    FUN_00407170((uint)*puVar3,(int *)&local_8);
    FUN_004034d4(piVar2,local_8);
    piVar2 = piVar2 + 1;
    puVar3 = puVar3 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041153e;
  pcStack_1c = (code *)0x411536;
  FUN_00403484((int *)&local_8);
  return;
}


