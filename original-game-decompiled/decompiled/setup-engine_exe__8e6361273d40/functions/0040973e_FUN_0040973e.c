
/* ==== FUN_0040973e @ 0040973e ==== 
 * signature: int __register FUN_0040973e(undefined1 * param_1, undefined4 param_2, char param_3, undefined4 param_4, int param_5, byte param_6)
 * body: 0040973e-004097d7
 */

int FUN_0040973e(undefined1 *param_1,undefined4 param_2,char param_3,undefined4 param_4,int param_5,
                byte param_6)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  ushort local_20 [12];
  byte *local_8;
  
  bVar5 = 0;
  iVar1 = 0x13;
  if (param_3 == '\0') {
    iVar1 = param_5;
    if (param_5 < 2) {
      iVar1 = 2;
    }
    if (0x12 < iVar1) {
      iVar1 = 0x12;
    }
  }
  local_8 = param_1;
  FUN_00409cda(local_20,param_2,param_3);
  pbVar4 = local_8;
  if (local_20[0] - 0x7fff < 2) {
    pbVar3 = DelphiKnownData_0040971c + (local_20[0] - 0x7fff) * 3 + 0x1c;
    for (iVar1 = 3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pbVar4 = *pbVar3;
      pbVar3 = pbVar3 + (uint)bVar5 * -2 + 1;
      pbVar4 = pbVar4 + (uint)bVar5 * -2 + 1;
    }
  }
  else {
    uVar2 = (uint)param_6;
    if ((param_6 != 1) && ((4 < param_6 || (iVar1 < (short)local_20[0])))) {
      uVar2 = 0;
    }
    (*(code *)(&PTR_FUN_004097d8)[uVar2])();
  }
  return (int)pbVar4 - (int)local_8;
}


