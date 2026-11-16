
/* ==== thunk_FUN_1000eea0 @ 1000ee99 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000eea0(void)
 * body: 1000ee99-1000ee9a
 * thunk to: FUN_1000eea0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000eea0(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char in_AL;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  short unaff_BX;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar9;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b28;
  uVar8 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar8;
  puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
  uVar1 = *puVar6;
  sVar7 = (short)uVar1;
  uVar9 = in_MM0 >> (uVar8 & in_MM5);
  while (unaff_BX == sVar7) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar8 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar1 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar1;
  }
  puVar6 = DAT_10014b24;
  if (*DAT_10014b24 != uVar1) {
    uVar8 = *DAT_10014b24;
    *DAT_10014b24 = uVar1;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar8;
    *puVar6 = uVar2;
  }
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0x21) {
    uVar9 = *unaff_ESI << (CONCAT31((int3)((uint)puVar6 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar9;
    uVar8 = *(uint *)(DAT_10014af8 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = (DAT_10014bc0 + 0x20) - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  else {
    uVar8 = *(uint *)(DAT_10014af8 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = DAT_10014bc0 - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  uVar5 = CONCAT31((int3)(uVar1 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar7) {
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),DAT_10014bc0 + -1);
    uVar8 = uVar8 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar8 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar8;
  }
  if (*DAT_10014b24 != uVar8) {
    uVar1 = *DAT_10014b24;
    *DAT_10014b24 = uVar8;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    *puVar6 = uVar2;
  }
  return CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar8 >> 0x10));
}


