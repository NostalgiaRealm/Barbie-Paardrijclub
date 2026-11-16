
/* ==== FUN_004bffa0 @ 004bffa0 ==== 
 * signature: undefined __cdecl FUN_004bffa0(byte * param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 004bffa0-004c0078
 */

void __cdecl
FUN_004bffa0(byte *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = param_1 + (param_2 & 0xffff);
  for (; param_1 != pbVar2; param_1 = param_1 + 1) {
    param_2 = (uint)*param_1;
    pbVar1 = (byte *)(DAT_00825364 + param_2 * 4);
    *param_1 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + param_3 + (param_6 >> 10 & 0xffffffc0U))
                        + DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar1[1] + param_3 + (param_5 >> 10 & 0xffffffc0U)
                                          ) +
                          (uint)*(byte *)((param_4 >> 10 & 0xffffffc0U) + param_3 + (uint)*pbVar1) *
                          0x20) * 0x20);
    param_4 = param_4 + param_7;
    param_5 = param_5 + param_8;
    param_6 = param_6 + param_9;
  }
  return;
}


