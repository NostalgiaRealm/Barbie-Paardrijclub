
/* ==== FUN_0049aaf0 @ 0049aaf0 ==== 
 * signature: undefined __cdecl FUN_0049aaf0(byte * param_1, byte * param_2, int param_3, int param_4, int param_5, int param_6, uint param_7, uint param_8)
 * body: 0049aaf0-0049ac1b
 */

void __cdecl
FUN_0049aaf0(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6,
            uint param_7,uint param_8)

{
  byte *pbVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  uVar2 = param_7 & 0xffff;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    if (param_4 != 0) {
      param_7 = param_4;
      do {
        local_c = (uint)*param_1;
        if (param_8 != local_c) {
          local_8 = (uint)*param_2;
          pbVar1 = (byte *)(DAT_00825364 + local_8 * 4);
          *param_2 = *(byte *)((uint)(byte)(&DAT_00819358)
                                           [(uint)pbVar1[2] +
                                            (uint)*(byte *)(DAT_00825364 + 2 + local_c * 4) * 0x20 +
                                            uVar2 * 0x400] +
                              DAT_0081d358 +
                              ((uint)(byte)(&DAT_00819358)
                                           [(uint)*(byte *)(DAT_00825364 + 1 + local_8 * 4) +
                                            (uint)*(byte *)(DAT_00825364 + 1 + local_c * 4) * 0x20 +
                                            uVar2 * 0x400] +
                              (uint)(byte)(&DAT_00819358)
                                          [(uint)*pbVar1 +
                                           (uint)*(byte *)(DAT_00825364 + local_c * 4) * 0x20 +
                                           uVar2 * 0x400] * 0x20) * 0x20);
        }
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
        param_7 = param_7 - 1;
      } while (param_7 != 0);
    }
    param_1 = param_1 + param_5;
    param_2 = param_2 + param_6;
  }
  return;
}


