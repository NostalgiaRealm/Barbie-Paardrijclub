
/* ==== FUN_004115ac @ 004115ac ==== 
 * signature: undefined __register FUN_004115ac(ushort param_1, int * param_2)
 * body: 004115ac-00411798
 */

void FUN_004115ac(ushort param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 uStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  uStack_8 = (uint)param_1 << 0x10;
  uVar2 = uStack_8;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  uStack_8._2_1_ = (byte)param_1;
  uVar1 = (uint)uStack_8._2_1_;
  uStack_8 = uVar2;
  if (uStack_8._2_1_ < 0x2d) {
    if (uVar1 - 8 < 2) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403518((int *)&local_c,*(int *)(&DAT_0047e550 + uVar2 * 4));
      goto LAB_00411722;
    }
    if (uVar1 == 0xd) {
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403518((int *)&local_c,DAT_0047e57c);
      goto LAB_00411722;
    }
    if (uVar1 == 0x1b) {
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403518((int *)&local_c,DAT_0047e578);
      goto LAB_00411722;
    }
    if (uVar1 - 0x20 < 9) {
      bVar3 = uStack_8._2_1_ + 4;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403518((int *)&local_c,*(int *)(&DAT_0047e4f0 + (uint)bVar3 * 4));
      goto LAB_00411722;
    }
  }
  else if (uStack_8._2_1_ < 0x41) {
    if (uVar1 - 0x2d < 2) {
      bVar3 = uStack_8._2_1_ + 0xd;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403518((int *)&local_c,*(int *)(&DAT_0047e4bc + (uint)bVar3 * 4));
      goto LAB_00411722;
    }
    if (uVar1 - 0x30 < 10) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&local_c,uVar2);
      goto LAB_00411722;
    }
  }
  else {
    if (uVar1 - 0x41 < 0x1a) {
      uVar2 = (uint)uStack_8._2_1_;
      FUN_00403594((int *)&local_c,uVar2);
      goto LAB_00411722;
    }
    if (uVar1 - 0x60 < 10) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&local_c,uVar2 - 0x30);
      goto LAB_00411722;
    }
    if (uVar1 - 0x70 < 0x18) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_004070ec(uVar2 - 0x6f,(int *)&local_10);
      FUN_00403644((int *)&local_c,(undefined4 *)(DelphiKnownData_004117a7 + 9),local_10);
      goto LAB_00411722;
    }
  }
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_00411544(param_1,(int *)&local_c);
LAB_00411722:
  if (local_c == (undefined4 *)0x0) {
    FUN_00403484(param_2);
  }
  else {
    FUN_00403484(param_2);
    if ((uStack_8 & 0x20000000) != 0) {
      FUN_00403600(param_2,DAT_0047e5ac);
    }
    if ((uStack_8 & 0x40000000) != 0) {
      FUN_00403600(param_2,DAT_0047e5b0);
    }
    if ((uStack_8 & 0x80000000) != 0) {
      FUN_00403600(param_2,DAT_0047e5b4);
    }
    FUN_00403600(param_2,local_c);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004117a0;
  pcStack_24 = (code *)0x411798;
  FUN_004034a4((int *)&local_10,2);
  return;
}


