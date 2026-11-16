
/* ==== FUN_00410e28 @ 00410e28 ==== 
 * signature: undefined __register FUN_00410e28(void)
 * body: 00410e28-00410e91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00410e28(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  
  FUN_00404a98((undefined4 *)&DAT_0047b23c);
  DAT_0047b228 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  DAT_0047b22c = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                              extraout_ECX_00);
  DAT_0047b230 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                              extraout_ECX_01);
  DAT_0047e568 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),
                              extraout_ECX_02);
  _DAT_0047e558 = GetCurrentThreadId();
  DAT_0047e564 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),
                              extraout_ECX_03);
  return;
}


