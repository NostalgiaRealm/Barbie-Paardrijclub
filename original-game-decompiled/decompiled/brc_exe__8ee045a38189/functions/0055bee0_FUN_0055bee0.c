
/* ==== FUN_0055bee0 @ 0055bee0 ==== 
 * signature: undefined __stdcall FUN_0055bee0(byte * param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 0055bee0-0055bfa8
 */

void FUN_0055bee0(byte *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)(DAT_00825364 + (param_5 & 0xff) * 4);
  pbVar2 = (byte *)(DAT_00825364 + (uint)*param_1 * 4);
  *param_1 = *(byte *)((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[2] +
                                                      param_6 + (uint)*(byte *)((uint)pbVar2[2] +
                                                                               param_4) * 0x20) +
                                      param_9) +
                      DAT_0081d358 +
                      ((uint)*(byte *)((uint)*(byte *)((uint)pbVar1[1] +
                                                      param_6 + (uint)*(byte *)((uint)pbVar2[1] +
                                                                               param_3) * 0x20) +
                                      param_8) +
                      (uint)*(byte *)((uint)*(byte *)((uint)*pbVar1 +
                                                     param_6 + (uint)*(byte *)((uint)*pbVar2 +
                                                                              param_2) * 0x20) +
                                     param_7) * 0x20) * 0x20);
  return;
}


