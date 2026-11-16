
/* ==== FUN_00405f9e @ 00405f9e ==== 
 * signature: int __register FUN_00405f9e(undefined1 * param_1, undefined4 param_2, char param_3, undefined4 param_4, int param_5, byte param_6)
 * body: 00405f9e-00406037
 */

int FUN_00405f9e(undefined1 *param_1,undefined4 param_2,char param_3,undefined4 param_4,int param_5,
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
  FUN_0040653a(local_20,param_2,param_3);
  pbVar4 = local_8;
  if (local_20[0] - 0x7fff < 2) {
    pbVar3 = DelphiData_00405f7b + (local_20[0] - 0x7fff) * 3 + 0x1d;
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
    (*(code *)(&PTR_FUN_00406038)[uVar2])();
  }
  return (int)pbVar4 - (int)local_8;
}


