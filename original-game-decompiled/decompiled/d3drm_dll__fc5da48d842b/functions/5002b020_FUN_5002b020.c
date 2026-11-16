
/* ==== FUN_5002b020 @ 5002b020 ==== 
 * signature: uint __cdecl FUN_5002b020(int param_1, int param_2)
 * body: 5002b020-5002b16a
 */

uint __cdecl FUN_5002b020(int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    lVar3 = __ftol();
    lVar4 = __ftol();
    lVar5 = __ftol();
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar2 = 0xff;
    }
    else {
      lVar6 = __ftol();
      uVar2 = (uint)lVar6;
    }
    return ((uVar2 & 0xff) << 0x10 | (uint)(byte)lVar4) << 8 | (uint)(byte)lVar3 << 0x10 |
           (uint)(byte)lVar5;
  }
  pbVar1 = (byte *)(param_1 + 0x74 + param_2 * 4);
  if ((*(int *)(param_1 + 100) != 0) && (*(int *)(param_1 + 0x68) == param_2)) {
    return (uint)CONCAT12(*pbVar1,CONCAT11(pbVar1[1],pbVar1[2]));
  }
  return (uint)pbVar1[1] << 8 | (*pbVar1 | 0xffffff00) << 0x10 | (uint)pbVar1[2];
}


