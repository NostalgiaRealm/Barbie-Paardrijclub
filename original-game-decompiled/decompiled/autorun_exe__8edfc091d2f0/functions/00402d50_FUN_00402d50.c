
/* ==== FUN_00402d50 @ 00402d50 ==== 
 * signature: undefined __stdcall FUN_00402d50(void)
 * body: 00402d50-00402d8e;00402d90-00402e82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402d50(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int local_14 [2];
  
  if (DAT_0040f548 != 0) {
    return;
  }
  DAT_0040f54c = DAT_0040f54c + -0x8000;
  iVar3 = -0x8000;
  do {
    uVar1 = *(ushort *)(DAT_0040f57c + 0x10000 + iVar3 * 2);
    if (uVar1 < 0x8000) {
      sVar4 = 0;
    }
    else {
      sVar4 = uVar1 + 0x8000;
    }
    *(short *)(DAT_0040f57c + 0x10000 + iVar3 * 2) = sVar4;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0);
  iVar3 = -0x8000;
  do {
    uVar1 = *(ushort *)(DAT_0040f578 + 0x10000 + iVar3 * 2);
    if (uVar1 < 0x8000) {
      sVar4 = 0;
    }
    else {
      sVar4 = uVar1 + 0x8000;
    }
    *(short *)(DAT_0040f578 + 0x10000 + iVar3 * 2) = sVar4;
    iVar2 = DAT_0040f56c;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0);
  FUN_00402520(DAT_0040f5c0 + 0x2000,DAT_0040f5c0,DAT_0040f56c - 0x8000);
  local_14[0] = 0x8000;
  FUN_00402f30(*(short *)(DAT_0040f5cc + 0x14),(LPVOID)((int)DAT_0040f5c0 + iVar2 + -0x8000),
               local_14);
  DAT_0040f4ac = DAT_0040f4ac + -0x8000;
  DAT_0040f544 = local_14[0] + DAT_0040f544;
  DAT_0040f56c = local_14[0] + -0x8000 + iVar2;
  DAT_0040f568 = 0;
  _DAT_0040f4a8 = _DAT_0040f4a8 + -0x8000;
  return;
}


