
/* ==== FUN_004c0ca0 @ 004c0ca0 ==== 
 * signature: undefined __cdecl FUN_004c0ca0(byte * param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, ushort * param_10, int param_11, int param_12)
 * body: 004c0ca0-004c0d9e
 */

void __cdecl
FUN_004c0ca0(byte *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,ushort *param_10,int param_11,int param_12)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = param_1 + (param_2 & 0xffff);
  for (; param_1 != pbVar2; param_1 = param_1 + 1) {
    if ((ushort)((uint)param_11 >> 0x10) < *param_10) {
      param_2 = (uint)*param_1;
      pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
      *param_1 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + param_3 + (param_6 >> 10 & 0xffffffc0U)
                                          ) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)*(byte *)(DAT_00825364 + 1 + param_2 * 4) +
                                          param_3 + (param_5 >> 10 & 0xffffffc0U)) +
                          (uint)*(byte *)((param_4 >> 10 & 0xffffffc0U) + param_3 + (uint)*pbVar1) *
                          0x20) * 0x20);
    }
    param_4 = param_4 + param_7;
    param_5 = param_5 + param_8;
    param_6 = param_6 + param_9;
    param_11 = param_11 + param_12;
    param_10 = param_10 + 1;
  }
  return;
}


