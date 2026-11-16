
/* ==== FUN_00408d9c @ 00408d9c ==== 
 * signature: undefined __register FUN_00408d9c(void)
 * body: 00408d9c-00408fe3
 */

void FUN_00408d9c(void)

{
  LCID LVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int *in_FS_OFFSET;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *local_10;
  int local_c [2];
  
  puStack_20 = &stack0xfffffffc;
  local_c[1] = 0;
  local_c[0] = 0;
  local_10 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  LVar1 = GetSystemDefaultLCID();
  FUN_00408be4(LVar1,0x14,0,(int *)&local_10);
  FUN_004034d4(&DAT_0047e494,(undefined4 *)local_10);
  FUN_00408be4(LVar1,0x1b,0x408ffc,(int *)&local_10);
  uVar2 = FUN_00407158(local_10,0,extraout_ECX);
  DAT_0047e498 = (undefined1)uVar2;
  FUN_00408be4(LVar1,0x1c,0x408ffc,(int *)&local_10);
  uVar2 = FUN_00407158(local_10,0,extraout_ECX_00);
  DAT_0047e499 = (undefined1)uVar2;
  uVar3 = FUN_00408c30(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0047e49a = (undefined1)uVar3;
  uVar3 = FUN_00408c30(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0047e49b = (undefined1)uVar3;
  FUN_00408be4(LVar1,0x19,0x408ffc,(int *)&local_10);
  uVar2 = FUN_00407158(local_10,0,extraout_ECX_03);
  DAT_0047e49c = (undefined1)uVar2;
  uVar3 = FUN_00408c30(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0047e49d = (undefined1)uVar3;
  FUN_00408be4(LVar1,0x1f,0x409008,(int *)&local_10);
  FUN_004034d4(&DAT_0047e4a0,(undefined4 *)local_10);
  FUN_00408be4(LVar1,0x20,0x409018,(int *)&local_10);
  FUN_004034d4(&DAT_0047e4a4,(undefined4 *)local_10);
  uVar3 = FUN_00408c30(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0047e4a8 = (undefined1)uVar3;
  FUN_00408be4(LVar1,0x28,0x409030,(int *)&local_10);
  FUN_004034d4(&DAT_0047e4ac,(undefined4 *)local_10);
  FUN_00408be4(LVar1,0x29,0x40903c,(int *)&local_10);
  FUN_004034d4(&DAT_0047e4b0,(undefined4 *)local_10);
  FUN_00408be4(LVar1,0x25,0x408ffc,(int *)&local_10);
  iVar4 = FUN_00407158(local_10,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403518(local_c + 1,0x409048);
  }
  else {
    FUN_00403518(local_c + 1,0x409054);
  }
  FUN_00408be4(LVar1,0x23,0x408ffc,(int *)&local_10);
  iVar4 = FUN_00407158(local_10,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_00403518(local_c,0x409060);
  }
  else {
    FUN_00403484(local_c);
  }
  FUN_004036b8(&DAT_0047e4b4,3);
  iVar4 = local_c[0];
  FUN_004036b8(&DAT_0047e4b8,3);
  *in_FS_OFFSET = iVar4;
  FUN_004034a4((int *)&local_10,3);
  return;
}


