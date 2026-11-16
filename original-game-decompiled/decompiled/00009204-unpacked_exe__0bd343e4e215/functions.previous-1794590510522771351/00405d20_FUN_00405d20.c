
/* ==== FUN_00405d20 @ 00405d20 ==== 
 * signature: undefined __register FUN_00405d20(void)
 * body: 00405d20-00405f67
 */

void FUN_00405d20(void)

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
  pcStack_24 = thunk_FUN_00402ddc;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  LVar1 = GetSystemDefaultLCID();
  FUN_00405b68(LVar1,0x14,0,(int *)&local_10);
  FUN_004031c8(&DAT_0040e494,(undefined4 *)local_10);
  FUN_00405b68(LVar1,0x1b,0x405f80,(int *)&local_10);
  uVar2 = FUN_00405540(local_10,0,extraout_ECX);
  DAT_0040e498 = (undefined1)uVar2;
  FUN_00405b68(LVar1,0x1c,0x405f80,(int *)&local_10);
  uVar2 = FUN_00405540(local_10,0,extraout_ECX_00);
  DAT_0040e499 = (undefined1)uVar2;
  uVar3 = FUN_00405bb4(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0040e49a = (undefined1)uVar3;
  uVar3 = FUN_00405bb4(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0040e49b = (undefined1)uVar3;
  FUN_00405b68(LVar1,0x19,0x405f80,(int *)&local_10);
  uVar2 = FUN_00405540(local_10,0,extraout_ECX_03);
  DAT_0040e49c = (undefined1)uVar2;
  uVar3 = FUN_00405bb4(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0040e49d = (undefined1)uVar3;
  FUN_00405b68(LVar1,0x1f,0x405f8c,(int *)&local_10);
  FUN_004031c8((int *)&DAT_0040e4a0,(undefined4 *)local_10);
  FUN_00405b68(LVar1,0x20,0x405f9c,(int *)&local_10);
  FUN_004031c8((int *)&DAT_0040e4a4,(undefined4 *)local_10);
  uVar3 = FUN_00405bb4(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0040e4a8 = (undefined1)uVar3;
  FUN_00405b68(LVar1,0x28,0x405fb4,(int *)&local_10);
  FUN_004031c8((int *)&DAT_0040e4ac,(undefined4 *)local_10);
  FUN_00405b68(LVar1,0x29,0x405fc0,(int *)&local_10);
  FUN_004031c8((int *)&DAT_0040e4b0,(undefined4 *)local_10);
  FUN_00405b68(LVar1,0x25,0x405f80,(int *)&local_10);
  iVar4 = FUN_00405540(local_10,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_0040320c(local_c + 1,0x405fcc);
  }
  else {
    FUN_0040320c(local_c + 1,0x405fd8);
  }
  FUN_00405b68(LVar1,0x23,0x405f80,(int *)&local_10);
  iVar4 = FUN_00405540(local_10,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_0040320c(local_c,0x405fe4);
  }
  else {
    FUN_00403178(local_c);
  }
  FUN_004033ac((int *)&DAT_0040e4b4,3);
  iVar4 = local_c[0];
  FUN_004033ac((int *)&DAT_0040e4b8,3);
  *in_FS_OFFSET = iVar4;
  FUN_00403198((int *)&local_10,3);
  return;
}


