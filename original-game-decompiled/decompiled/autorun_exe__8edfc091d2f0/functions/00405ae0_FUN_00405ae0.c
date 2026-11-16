
/* ==== FUN_00405ae0 @ 00405ae0 ==== 
 * signature: undefined __stdcall FUN_00405ae0(void)
 * body: 00405ae0-00405b75
 */

void FUN_00405ae0(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  FUN_00405940(DAT_0040f5a8,DAT_0040f4f2);
  FUN_00405940(DAT_0040f5b0,DAT_0040f512);
  FUN_004060b0((int *)&DAT_0040f520);
  iVar3 = 0x12;
  sVar1 = 0x12;
  while (sVar2 = sVar1, *(short *)(DAT_0040f5b8 + 2 + (uint)(byte)(&DAT_0040e290)[iVar3] * 4) == 0)
  {
    sVar2 = sVar1 + -1;
    if ((sVar2 < 3) || (*(short *)(DAT_0040f5b8 + 2 + (uint)(byte)(&DAT_0040e290)[sVar2] * 4) != 0))
    break;
    sVar2 = sVar1 + -2;
    iVar3 = (int)sVar2;
    sVar1 = sVar2;
    if (iVar3 < 3) break;
  }
  DAT_0040f534 = DAT_0040f534 + sVar2 * 3 + 0x11;
  return;
}


