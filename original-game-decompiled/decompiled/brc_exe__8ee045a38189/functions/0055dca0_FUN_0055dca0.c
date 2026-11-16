
/* ==== FUN_0055dca0 @ 0055dca0 ==== 
 * signature: undefined __stdcall FUN_0055dca0(byte * param_1, int param_2, int param_3, int param_4, short param_5, short param_6, short param_7, uint param_8, int param_9, int param_10, int param_11, int param_12)
 * body: 0055dca0-0055ddb7
 */

void FUN_0055dca0(byte *param_1,int param_2,int param_3,int param_4,short param_5,short param_6,
                 short param_7,uint param_8,int param_9,int param_10,int param_11,int param_12)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  
  pbVar1 = (byte *)(DAT_00825364 + (param_8 & 0xff) * 4);
  pbVar2 = (byte *)(DAT_00825364 + (uint)*param_1 * 4);
  uVar3 = (ushort)*(byte *)((uint)*pbVar2 + param_2) + param_5;
  if (0x1f < uVar3) {
    uVar3 = 0x1f;
  }
  uVar5 = (ushort)*(byte *)((uint)pbVar2[1] + param_3) + param_6;
  if (0x1f < uVar5) {
    uVar5 = 0x1f;
  }
  uVar4 = (ushort)*(byte *)((uint)pbVar2[2] + param_4) + param_7;
  if (0x1f < uVar4) {
    uVar4 = 0x1f;
  }
  *param_1 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                      param_9 + (uint)uVar4 * 0x20) + param_12) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)uVar3 * 0x20 + param_9 + (uint)*pbVar1)
                                      + param_10) * 0x20 +
                      (uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] + param_9 + (uint)uVar5 * 0x20
                                                     ) + param_11)) * 0x20);
  return;
}


