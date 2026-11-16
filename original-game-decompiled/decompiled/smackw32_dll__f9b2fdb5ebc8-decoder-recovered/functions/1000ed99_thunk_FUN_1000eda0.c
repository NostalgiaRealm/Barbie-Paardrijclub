
/* ==== thunk_FUN_1000eda0 @ 1000ed99 ==== 
 * signature: undefined __stdcall thunk_FUN_1000eda0(void)
 * body: 1000ed99-1000ed9a
 * thunk to: FUN_1000eda0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1000eda0(void)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  char in_AL;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b38;
  uVar6 = *(uint *)(DAT_10014afc + ((uint)in_MM0 & 0x3ff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar6;
  puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
  uVar7 = *puVar4;
  sVar5 = (short)uVar7;
  uVar2 = in_MM0 >> (uVar6 & in_MM5);
  while (unaff_BX == sVar5) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar6 = uVar7 >> 0xd & 0xffff8;
    if ((uVar2 & 1) == 0) {
      uVar6 = 4;
    }
    puVar4 = (uint *)((int)puVar4 + uVar6);
    uVar7 = *puVar4;
    uVar2 = uVar2 >> 1;
    sVar5 = (short)uVar7;
  }
  uVar6 = uVar7 >> 0x10;
  uVar7 = uVar7 & 0xffff | uVar6 << 0x10;
  if (*DAT_10014b34 != uVar7) {
    uVar1 = *DAT_10014b34;
    *DAT_10014b34 = uVar7;
    puVar4 = DAT_10014b3c;
    uVar7 = *puVar3;
    *puVar3 = uVar1;
    *puVar4 = uVar7;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar6 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar6 & 3) * 4))();
  return;
}


