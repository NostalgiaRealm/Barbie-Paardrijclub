
/* ==== FUN_00405644 @ 00405644 ==== 
 * signature: undefined __register FUN_00405644(void)
 * body: 00405644-0040588b
 */

void FUN_00405644(void)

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
  pcStack_24 = thunk_FUN_00402de0;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  LVar1 = ImportThunk_0040470c();
  FUN_0040548c(LVar1,0x14,0,(int *)&local_10);
  FUN_004031cc(&DAT_0040f494,(undefined4 *)local_10);
  FUN_0040548c(LVar1,0x1b,0x4058a4,(int *)&local_10);
  uVar2 = FUN_00404ebc(local_10,0,extraout_ECX);
  DAT_0040f498 = (undefined1)uVar2;
  FUN_0040548c(LVar1,0x1c,0x4058a4,(int *)&local_10);
  uVar2 = FUN_00404ebc(local_10,0,extraout_ECX_00);
  DAT_0040f499 = (undefined1)uVar2;
  uVar3 = FUN_004054d8(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0040f49a = (undefined1)uVar3;
  uVar3 = FUN_004054d8(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0040f49b = (undefined1)uVar3;
  FUN_0040548c(LVar1,0x19,0x4058a4,(int *)&local_10);
  uVar2 = FUN_00404ebc(local_10,0,extraout_ECX_03);
  DAT_0040f49c = (undefined1)uVar2;
  uVar3 = FUN_004054d8(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0040f49d = (undefined1)uVar3;
  FUN_0040548c(LVar1,0x1f,0x4058b0,(int *)&local_10);
  FUN_004031cc((int *)&DAT_0040f4a0,(undefined4 *)local_10);
  FUN_0040548c(LVar1,0x20,0x4058c0,(int *)&local_10);
  FUN_004031cc((int *)&DAT_0040f4a4,(undefined4 *)local_10);
  uVar3 = FUN_004054d8(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0040f4a8 = (undefined1)uVar3;
  FUN_0040548c(LVar1,0x28,0x4058d8,(int *)&local_10);
  FUN_004031cc((int *)&DAT_0040f4ac,(undefined4 *)local_10);
  FUN_0040548c(LVar1,0x29,0x4058e4,(int *)&local_10);
  FUN_004031cc((int *)&DAT_0040f4b0,(undefined4 *)local_10);
  FUN_0040548c(LVar1,0x25,0x4058a4,(int *)&local_10);
  iVar4 = FUN_00404ebc(local_10,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403210(local_c + 1,0x4058f0);
  }
  else {
    FUN_00403210(local_c + 1,0x4058fc);
  }
  FUN_0040548c(LVar1,0x23,0x4058a4,(int *)&local_10);
  iVar4 = FUN_00404ebc(local_10,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_00403210(local_c,0x405908);
  }
  else {
    FUN_0040317c(local_c);
  }
  FUN_00403318((int *)&DAT_0040f4b4,3);
  iVar4 = local_c[0];
  FUN_00403318((int *)&DAT_0040f4b8,3);
  *in_FS_OFFSET = iVar4;
  FUN_0040319c((int *)&local_10,3);
  return;
}


