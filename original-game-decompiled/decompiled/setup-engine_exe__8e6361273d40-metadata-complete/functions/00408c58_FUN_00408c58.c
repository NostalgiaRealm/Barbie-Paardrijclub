
/* ==== FUN_00408c58 @ 00408c58 ==== 
 * signature: undefined __register FUN_00408c58(void)
 * body: 00408c58-00408d8d
 */

void FUN_00408c58(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined4 *local_10;
  LCID local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = GetSystemDefaultLCID();
  iVar1 = 1;
  piVar2 = (int *)&DAT_0047e4bc;
  piVar3 = (int *)&DAT_0047e4ec;
  do {
    ppuVar4 = &local_10;
    FUN_00407170(iVar1 + 0xffbf,&local_14);
    FUN_00408be4(local_c,iVar1 + 0x43,local_14,(int *)ppuVar4);
    FUN_004034d4(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00407170(iVar1 + 0xffcf,&local_14);
    FUN_00408be4(local_c,iVar1 + 0x37,local_14,(int *)ppuVar4);
    FUN_004034d4(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_0047e51c;
  piVar3 = (int *)&DAT_0047e538;
  do {
    local_8 = (iVar1 + 5) % 7;
    ppuVar4 = &local_10;
    FUN_00407170(iVar1 + 0xffdf,&local_14);
    FUN_00408be4(local_c,local_8 + 0x31,local_14,(int *)ppuVar4);
    FUN_004034d4(piVar2,local_10);
    ppuVar4 = &local_10;
    FUN_00407170(iVar1 + 0xffe6,&local_14);
    FUN_00408be4(local_c,local_8 + 0x2a,local_14,(int *)ppuVar4);
    FUN_004034d4(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00408d95;
  pcStack_28 = (code *)0x408d8d;
  FUN_004034a4(&local_14,2);
  return;
}


