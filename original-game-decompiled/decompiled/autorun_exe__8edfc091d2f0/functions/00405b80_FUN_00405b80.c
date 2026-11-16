
/* ==== FUN_00405b80 @ 00405b80 ==== 
 * signature: int __cdecl FUN_00405b80(ushort param_1, short param_2)
 * body: 00405b80-00405bc6
 */

int __cdecl FUN_00405b80(ushort param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  sVar1 = 0;
  uVar3 = 0;
  uVar2 = (uint)param_1;
  if (0 < param_2) {
    do {
      uVar4 = uVar2 & 1;
      sVar1 = sVar1 + 1;
      uVar2 = uVar2 >> 1;
      uVar3 = (uVar3 | uVar4) * 2 & 0xffff;
    } while (sVar1 < param_2);
  }
  return (int)uVar3 >> 1;
}


