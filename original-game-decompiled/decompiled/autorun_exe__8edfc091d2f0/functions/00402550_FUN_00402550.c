
/* ==== FUN_00402550 @ 00402550 ==== 
 * signature: undefined __stdcall FUN_00402550(void)
 * body: 00402550-00402a91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402550(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_94;
  undefined4 local_58 [15];
  int local_1c;
  int local_18;
  
  puVar5 = &DAT_0041003c;
  puVar6 = &local_94;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
  *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar5 + 1);
  puVar5 = &DAT_00410000;
  puVar6 = local_58;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  DAT_0040f4c8 = 0;
  DAT_0040f4c4 = 0;
  DAT_0040f540 = 0;
  iVar2 = 0;
  iVar1 = 0;
  do {
    *(short *)(DAT_0040f59c + iVar2 * 2) = (short)iVar1;
    if (0 < 1 << ((byte)*(undefined2 *)((int)&local_94 + iVar2 * 2) & 0x1f)) {
      local_1c = iVar2;
      uVar3 = 0;
      do {
        *(char *)(iVar1 + DAT_0040f594) = (char)iVar2;
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 1;
      } while ((int)(uVar3 & 0xffff) <
               1 << ((byte)*(undefined2 *)((int)&local_94 + iVar2 * 2) & 0x1f));
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1c);
  *(char *)(DAT_0040f594 + -1 + iVar1) = (char)iVar2;
  iVar1 = 0;
  uVar3 = 0;
  do {
    *(short *)(DAT_0040f598 + iVar1 * 2) = (short)uVar3;
    if (0 < 1 << ((byte)*(undefined2 *)((int)local_58 + iVar1 * 2) & 0x1f)) {
      local_18 = iVar1;
      uVar4 = 0;
      do {
        *(char *)(uVar3 + DAT_0040f590) = (char)iVar1;
        uVar4 = uVar4 + 1;
        uVar3 = uVar3 + 1;
      } while ((int)(uVar4 & 0xffff) <
               1 << ((byte)*(undefined2 *)((int)local_58 + iVar1 * 2) & 0x1f));
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  uVar3 = (uVar3 & 0xffff) >> 7;
  iVar2 = iVar1;
  while (iVar2 < 0x1e) {
    *(short *)(DAT_0040f598 + iVar2 * 2) = (short)((uVar3 & 0xffff) << 7);
    uVar4 = 0;
    if (0 < 1 << ((char)*(undefined2 *)((int)local_58 + iVar2 * 2) - 7U & 0x1f)) {
      local_1c = iVar1;
      do {
        *(char *)(uVar3 + 0x100 + DAT_0040f590) = (char)iVar1;
        uVar4 = uVar4 + 1;
        uVar3 = uVar3 + 1;
      } while ((int)(uVar4 & 0xffff) <
               1 << ((char)*(undefined2 *)((int)local_58 + iVar2 * 2) - 7U & 0x1f));
    }
    iVar1 = iVar1 + 1;
    iVar2 = (int)(short)iVar1;
  }
  *DAT_0040f5a0 = 0;
  DAT_0040f5a0[1] = 0;
  DAT_0040f5a0[2] = 0;
  DAT_0040f5a0[3] = 0;
  DAT_0040f5a0[4] = 0;
  DAT_0040f5a0[5] = 0;
  DAT_0040f5a0[6] = 0;
  DAT_0040f5a0[7] = 0;
  DAT_0040f5a0[8] = 0;
  DAT_0040f5a0[9] = 0;
  DAT_0040f5a0[10] = 0;
  DAT_0040f5a0[0xb] = 0;
  DAT_0040f5a0[0xc] = 0;
  DAT_0040f5a0[0xd] = 0;
  DAT_0040f5a0[0xe] = 0;
  DAT_0040f5a0[0xf] = 0;
  uVar3 = 0;
  do {
    *(undefined2 *)(DAT_0040f5ac + 2 + uVar3 * 4) = 8;
    DAT_0040f5a0[8] = DAT_0040f5a0[8] + 1;
    *(undefined2 *)(DAT_0040f5ac + 6 + uVar3 * 4) = 8;
    uVar3 = uVar3 + 2;
    DAT_0040f5a0[8] = DAT_0040f5a0[8] + 1;
  } while ((int)uVar3 < 0x90);
  if ((int)uVar3 < 0x100) {
    do {
      *(undefined2 *)(DAT_0040f5ac + 2 + uVar3 * 4) = 9;
      uVar3 = uVar3 + 1;
      DAT_0040f5a0[9] = DAT_0040f5a0[9] + 1;
    } while ((uVar3 & 0xffff) < 0x100);
  }
  for (; (uVar3 & 0xffff) < 0x118; uVar3 = uVar3 + 1) {
    *(undefined2 *)(DAT_0040f5ac + 2 + uVar3 * 4) = 7;
    DAT_0040f5a0[7] = DAT_0040f5a0[7] + 1;
  }
  for (; (uVar3 & 0xffff) < 0x120; uVar3 = uVar3 + 1) {
    *(undefined2 *)(DAT_0040f5ac + 2 + uVar3 * 4) = 8;
    DAT_0040f5a0[8] = DAT_0040f5a0[8] + 1;
  }
  FUN_00405bd0(DAT_0040f5ac,0x11f);
  iVar1 = 0;
  do {
    *(undefined2 *)(DAT_0040f5b4 + 2 + iVar1 * 4) = 5;
    iVar2 = FUN_00405b80((ushort)iVar1,5);
    *(short *)(DAT_0040f5b4 + iVar1 * 4) = (short)iVar2;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1e);
  iVar1 = -0x8000;
  do {
    *(undefined2 *)(DAT_0040f57c + 0x10000 + iVar1 * 2) = 0;
    *(undefined2 *)(DAT_0040f57c + 0x10002 + iVar1 * 2) = 0;
    iVar1 = iVar1 + 2;
  } while (iVar1 != 0);
  iVar1 = -0x8000;
  do {
    *(undefined2 *)(DAT_0040f578 + 0x10000 + iVar1 * 2) = 0;
    *(undefined2 *)(DAT_0040f578 + 0x10002 + iVar1 * 2) = 0;
    iVar1 = iVar1 + 2;
  } while (iVar1 != 0);
  iVar1 = -0x23d;
  do {
    *(undefined2 *)(DAT_0040f588 + 0x47a + iVar1 * 2) = 0;
    *(undefined2 *)(DAT_0040f588 + 0x47c + iVar1 * 2) = 0;
    *(undefined2 *)(DAT_0040f588 + 0x47e + iVar1 * 2) = 0;
    iVar1 = iVar1 + 3;
  } while (iVar1 != 0);
  iVar1 = -0x23d;
  do {
    *(undefined1 *)(iVar1 + 0x23d + DAT_0040f58c) = 0;
    *(undefined1 *)(iVar1 + 0x23e + DAT_0040f58c) = 0;
    *(undefined1 *)(iVar1 + 0x23f + DAT_0040f58c) = 0;
    iVar1 = iVar1 + 3;
  } while (iVar1 != 0);
  DAT_0040f540 = 0;
  _DAT_0040f532 = 0;
  _DAT_0040f52c = 0;
  _DAT_0040f524 = 0;
  DAT_0040f512 = 0;
  _DAT_0040f50c = 0;
  DAT_0040f4f2 = 0;
  DAT_0040f4d4 = 0;
  DAT_0040f4d0 = 0;
  _DAT_0040f4e0 = DAT_0040f5a8;
  _DAT_0040f4e4 = DAT_0040f5ac;
  _DAT_0040f4ec = 0x101;
  _DAT_0040f4ee = 0x11e;
  _DAT_0040f510 = 0xf;
  _DAT_0040f4f0 = 0xf;
  _DAT_0040f500 = DAT_0040f5b0;
  _DAT_0040f504 = DAT_0040f5b4;
  _DAT_0040f50e = 0x1e;
  _DAT_0040f520 = DAT_0040f5b8;
  _DAT_0040f52e = 0x13;
  DAT_0040f4cc = 1;
  _DAT_0040f530 = 7;
  _DAT_0040f4e8 = &DAT_0040e1f0;
  _DAT_0040f508 = &DAT_0040e22c;
  _DAT_0040f528 = &DAT_0040e268;
  return;
}


