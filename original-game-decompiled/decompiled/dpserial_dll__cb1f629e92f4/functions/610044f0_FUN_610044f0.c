
/* ==== FUN_610044f0 @ 610044f0 ==== 
 * signature: int __cdecl FUN_610044f0(byte * param_1, byte * param_2)
 * body: 610044f0-61004579
 */

int __cdecl FUN_610044f0(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte local_20 [32];
  
  pbVar4 = local_20;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4 = pbVar4 + 4;
  }
  bVar1 = *param_2;
  while (bVar1 != 0) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    local_20[bVar1 >> 3] = local_20[bVar1 >> 3] | '\x01' << (bVar1 & 7);
    bVar1 = *param_2;
  }
  iVar3 = 0;
  local_20[0] = local_20[0] | 1;
  uVar2 = 1 << (*param_1 & 7) & (uint)local_20[*param_1 >> 3];
  while (uVar2 == 0) {
    pbVar4 = param_1 + 1;
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
    uVar2 = 1 << (*pbVar4 & 7) & (uint)local_20[*pbVar4 >> 3];
  }
  return iVar3;
}


