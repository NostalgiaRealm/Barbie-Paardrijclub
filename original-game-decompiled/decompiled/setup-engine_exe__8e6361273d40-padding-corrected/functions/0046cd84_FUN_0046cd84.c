
/* ==== FUN_0046cd84 @ 0046cd84 ==== 
 * signature: undefined __register FUN_0046cd84(void)
 * body: 0046cd84-0046ce33
 */

void FUN_0046cd84(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404a98((undefined4 *)&DAT_0047d144);
  DAT_0047f143 = FUN_0042dbf4();
  FUN_0046cbd0();
  DAT_0047f144 = 0x3ffffff < DAT_0047f150;
  PTR_DAT_0047b788 = &DAT_0047eff0;
  DAT_0047ef1c = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  DAT_0047f138 = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                              extraout_ECX_00);
  DAT_0047f13c = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                              extraout_ECX_01);
  FUN_0046cc68(DAT_0047f13c,extraout_EDX_02,extraout_ECX_02);
  DAT_0047f160 = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),
                              extraout_ECX_03);
  DAT_0047f164 = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_04 >> 8),1),
                              extraout_ECX_04);
  *in_FS_OFFSET = uStack_1c;
  return;
}


