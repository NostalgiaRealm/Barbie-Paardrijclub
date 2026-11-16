
/* ==== FUN_00549e70 @ 00549e70 ==== 
 * signature: undefined __stdcall FUN_00549e70(byte * param_1, short param_2, short param_3, short param_4, uint param_5, int param_6, int param_7, int param_8)
 * body: 00549e70-00549f4a
 */

void FUN_00549e70(byte *param_1,short param_2,short param_3,short param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar4 = (uint)*param_1;
  pbVar1 = (byte *)(DAT_00825364 + (param_5 & 0xff) * 4);
  uVar2 = (ushort)*(byte *)(DAT_00825364 + uVar4 * 4) + param_2;
  if (0x1f < uVar2) {
    uVar2 = 0x1f;
  }
  uVar3 = (ushort)*(byte *)(DAT_00825364 + 1 + uVar4 * 4) + param_3;
  if (0x1f < uVar3) {
    uVar3 = 0x1f;
  }
  uVar5 = (ushort)*(byte *)(DAT_00825364 + 2 + uVar4 * 4) + param_4;
  if (0x1f < uVar5) {
    uVar5 = 0x1f;
  }
  *param_1 = *(byte *)(((int)((uint)*(byte *)((uint)uVar5 + param_8) + (uint)pbVar1[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)uVar2 + param_6) + (uint)*pbVar1) >> 1) * 0x20 +
                      ((int)((uint)*(byte *)((uint)uVar3 + param_7) + (uint)pbVar1[1]) >> 1)) * 0x20
                      );
  return;
}


