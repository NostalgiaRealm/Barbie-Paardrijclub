
/* ==== FUN_00544d80 @ 00544d80 ==== 
 * signature: undefined __stdcall FUN_00544d80(byte * param_1, int param_2, int param_3, int param_4, short param_5, short param_6, short param_7, uint param_8)
 * body: 00544d80-00544e4e
 */

void FUN_00544d80(byte *param_1,int param_2,int param_3,int param_4,short param_5,short param_6,
                 short param_7,uint param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  
  pbVar1 = (byte *)(DAT_00825364 + (param_8 & 0xff) * 4);
  pbVar2 = (byte *)(DAT_00825364 + (uint)*param_1 * 4);
  uVar3 = (ushort)*(byte *)(param_2 + (uint)*pbVar2) + param_5;
  if (0x1f < uVar3) {
    uVar3 = 0x1f;
  }
  uVar4 = (ushort)*(byte *)((uint)pbVar2[1] + param_3) + param_6;
  if (0x1f < uVar4) {
    uVar4 = 0x1f;
  }
  uVar5 = (ushort)*(byte *)((uint)pbVar2[2] + param_4) + param_7;
  if (0x1f < uVar5) {
    uVar5 = 0x1f;
  }
  *param_1 = *(byte *)(((int)((uint)pbVar1[2] + (uint)uVar5) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)uVar3 + (uint)*pbVar1) >> 1) * 0x20 +
                      ((int)((uint)pbVar1[1] + (uint)uVar4) >> 1)) * 0x20);
  return;
}


