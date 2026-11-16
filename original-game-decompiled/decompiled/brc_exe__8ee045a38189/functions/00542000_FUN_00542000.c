
/* ==== FUN_00542000 @ 00542000 ==== 
 * signature: undefined __stdcall FUN_00542000(byte * param_1, short param_2, short param_3, short param_4, uint param_5)
 * body: 00542000-005420b7
 */

void FUN_00542000(byte *param_1,short param_2,short param_3,short param_4,uint param_5)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar4 = (uint)*param_1;
  pbVar1 = (byte *)(DAT_00825364 + (param_5 & 0xff) * 4);
  uVar2 = param_2 + (ushort)*(byte *)(DAT_00825364 + uVar4 * 4);
  if (0x1f < uVar2) {
    uVar2 = 0x1f;
  }
  uVar3 = (ushort)*(byte *)(DAT_00825364 + uVar4 * 4 + 1) + param_3;
  if (0x1f < uVar3) {
    uVar3 = 0x1f;
  }
  uVar5 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar4 * 4) + param_4;
  if (0x1f < uVar5) {
    uVar5 = 0x1f;
  }
  *param_1 = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar5) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)uVar2 + (uint)*pbVar1) >> 1) * 0x20 +
                      ((int)((uint)pbVar1[1] + (uint)uVar3) >> 1)) * 0x20);
  return;
}


