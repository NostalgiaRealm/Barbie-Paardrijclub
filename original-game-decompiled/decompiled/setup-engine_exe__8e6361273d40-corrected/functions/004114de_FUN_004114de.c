
/* ==== FUN_004114de @ 004114de ==== 
 * signature: undefined __register FUN_004114de(void)
 * body: 004114de-004114df
 */

void FUN_004114de(void)

{
  char cVar1;
  int *piVar2;
  ushort *puVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  cVar1 = '\x12';
  puVar3 = &DAT_0047b254;
  piVar2 = (int *)&DAT_0047e570;
  do {
    FUN_00407170((uint)*puVar3,(int *)&puStack_8);
    FUN_004034d4(piVar2,puStack_8);
    piVar2 = piVar2 + 1;
    puVar3 = puVar3 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041153e;
  pcStack_1c = (code *)0x411536;
  FUN_00403484((int *)&puStack_8);
  return;
}


