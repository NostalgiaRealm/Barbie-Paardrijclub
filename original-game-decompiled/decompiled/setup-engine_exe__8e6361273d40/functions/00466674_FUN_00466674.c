
/* ==== FUN_00466674 @ 00466674 ==== 
 * signature: undefined __register FUN_00466674(undefined * param_1)
 * body: 00466674-004667de
 */

void FUN_00466674(undefined *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined *puVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  undefined4 *local_c;
  undefined *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00403518((int *)&local_8,0x4667f8);
  FUN_0042cf24(local_8,DelphiKnownData_004667ed + 0x1b,DAT_0047ef00,(int *)&local_c,param_1);
  FUN_004034d4((int *)&DAT_0047ef00,local_c);
  FUN_0042cf24(local_8,DelphiKnownData_004667ed + 0x2b,DAT_0047ef04,(int *)&local_c,param_1);
  FUN_004034d4((int *)&DAT_0047ef04,local_c);
  FUN_0042cf24(local_8,DelphiKnownData_004667ed + 0x37,DAT_0047ef08,(int *)&local_c,param_1);
  FUN_004034d4((int *)&DAT_0047ef08,local_c);
  DAT_0047ef14 = FUN_0042d05c(local_8,DelphiKnownData_004667ed + 0x47,
                              CONCAT31((int3)((uint)extraout_ECX >> 8),DAT_0047ef14),param_1);
  DAT_0047ef15 = FUN_0042d05c(local_8,DelphiKnownData_004667ed + 0x57,
                              CONCAT31((int3)((uint)extraout_ECX_00 >> 8),DAT_0047ef15),param_1);
  DAT_0047ef16 = FUN_0042d05c(local_8,DelphiKnownData_004667ed + 0x67,
                              CONCAT31((int3)((uint)extraout_ECX_01 >> 8),DAT_0047ef16),param_1);
  DAT_0047ef17 = FUN_0042d05c(local_8,DelphiKnownData_004667ed + 0x7b,
                              CONCAT31((int3)((uint)extraout_ECX_02 >> 8),DAT_0047ef17),param_1);
  ppuVar1 = &local_c;
  puVar2 = param_1;
  FUN_0040c2a0(DAT_0047ef1c,(int *)&local_10);
  FUN_0042cf24(local_8,DelphiKnownData_004667ed + 0x8f,local_10,(int *)ppuVar1,puVar2);
  FUN_0040c910(DAT_0047ef1c,(undefined *)local_c);
  FUN_0042cf24(local_8,DelphiKnownData_004667ed + 0xa3,DAT_0047ef10,(int *)&local_c,param_1);
  FUN_004034d4((int *)&DAT_0047ef10,local_c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004667e6;
  pcStack_24 = (code *)0x4667de;
  FUN_004034a4((int *)&local_10,3);
  return;
}


