
/* ==== FUN_0054b610 @ 0054b610 ==== 
 * signature: undefined __stdcall FUN_0054b610(byte * param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7, int param_8)
 * body: 0054b610-0054b6c1
 */

void FUN_0054b610(byte *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)(DAT_00825364 + (param_5 & 0xff) * 4);
  pbVar2 = (byte *)(DAT_00825364 + (uint)*param_1 * 4);
  *param_1 = *(byte *)(((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[2] + param_4) + param_8)
                             + (uint)pbVar1[2]) >> 1) +
                      DAT_0081d358 +
                      (((int)((uint)*(byte *)((uint)*(byte *)((uint)*pbVar2 + param_2) + param_6) +
                             (uint)*pbVar1) >> 1) * 0x20 +
                      ((int)((uint)*(byte *)((uint)*(byte *)((uint)pbVar2[1] + param_3) + param_7) +
                            (uint)pbVar1[1]) >> 1)) * 0x20);
  return;
}


