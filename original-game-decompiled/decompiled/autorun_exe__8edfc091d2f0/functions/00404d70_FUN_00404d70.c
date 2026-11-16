
/* ==== FUN_00404d70 @ 00404d70 ==== 
 * signature: int __cdecl FUN_00404d70(uint * param_1)
 * body: 00404d70-00404e35
 */

int __cdecl FUN_00404d70(uint *param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  
  uVar4 = DAT_0040f49c;
  for (sVar3 = DAT_0040f4a0; sVar3 < 1; sVar3 = sVar3 + 0x10) {
    uVar1 = FUN_004037e0();
    uVar4 = uVar4 | (uVar1 & 0xffff) << ((byte)sVar3 & 0x1f);
  }
  uVar1 = uVar4 >> 1;
  *param_1 = uVar4 & 1;
  for (sVar3 = sVar3 + -1; sVar3 < 2; sVar3 = sVar3 + 0x10) {
    uVar4 = FUN_004037e0();
    uVar1 = uVar1 | (uVar4 & 0xffff) << ((byte)sVar3 & 0x1f);
  }
  DAT_0040f4a0 = sVar3 + -2;
  DAT_0040f49c = uVar1 >> 2;
  if (((ushort)uVar1 & 3) != 2) {
    if ((uVar1 & 3) != 0) {
      return -9;
    }
    iVar2 = FUN_00404b80();
    return iVar2;
  }
  iVar2 = FUN_00404460();
  return iVar2;
}


