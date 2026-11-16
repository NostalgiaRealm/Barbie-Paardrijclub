
/* ==== thunk_FUN_1000ebe0 @ 1000ebd5 ==== 
 * signature: uint __stdcall thunk_FUN_1000ebe0(void)
 * body: 1000ebd5-1000ebd6
 * thunk to: FUN_1000ebe0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_1000ebe0(void)

{
  uint uVar1;
  uint uVar2;
  char in_AL;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar7 = DAT_10014b18;
  uVar9 = *(uint *)(DAT_10014af4 + (unaff_EBP & 0xfff) * 4);
  bVar5 = (byte)uVar9;
  DAT_10014bc0 = in_AL - bVar5;
  puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar6;
  sVar8 = (short)uVar9;
  uVar10 = unaff_EBP >> (bVar5 & 0x1f);
  while (unaff_BX == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  if (*DAT_10014b14 != uVar9) {
    uVar1 = *DAT_10014b14;
    DAT_10014b68 = uVar9;
    *DAT_10014b14 = uVar9;
    puVar6 = DAT_10014b1c;
    uVar2 = *puVar7;
    *puVar7 = uVar1;
    uVar9 = DAT_10014b68;
    *puVar6 = uVar2;
  }
  puVar6 = DAT_10014b08;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar10 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar10;
    uVar1 = *(uint *)(DAT_10014af0 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af0 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar4 = CONCAT31((int3)(uVar9 >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar1 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar1 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar9 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b04 != uVar1) {
    uVar10 = *DAT_10014b04;
    DAT_10014b68 = uVar9;
    *DAT_10014b04 = uVar1;
    puVar7 = DAT_10014b0c;
    uVar1 = *puVar6;
    *puVar6 = uVar10;
    uVar9 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar9;
}


