
/* ==== thunk_FUN_1000ef80 @ 1000ef72 ==== 
 * signature: undefined2 __stdcall thunk_FUN_1000ef80(void)
 * body: 1000ef72-1000ef73
 * thunk to: FUN_1000ef80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 thunk_FUN_1000ef80(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  char in_AL;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b28;
  uVar7 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar7;
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar1 = *puVar5;
  sVar6 = (short)uVar1;
  uVar3 = in_MM0 >> (uVar7 & in_MM5);
  while (unaff_BX == sVar6) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar7 = uVar1 >> 0xd & 0xffff8;
    if ((uVar3 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar1 = *puVar5;
    uVar3 = uVar3 >> 1;
    sVar6 = (short)uVar1;
  }
  if (*DAT_10014b24 != uVar1) {
    uVar7 = *DAT_10014b24;
    *DAT_10014b24 = uVar1;
    puVar5 = DAT_10014b2c;
    uVar2 = *puVar4;
    *puVar4 = uVar7;
    *puVar5 = uVar2;
  }
  return (short)(uVar1 >> 0x10);
}


