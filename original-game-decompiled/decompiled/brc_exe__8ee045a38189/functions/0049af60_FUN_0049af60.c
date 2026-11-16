
/* ==== FUN_0049af60 @ 0049af60 ==== 
 * signature: undefined __cdecl FUN_0049af60(byte * param_1, byte * param_2, uint * param_3, uint * param_4, int param_5, short param_6, int param_7, int param_8, int param_9, uint param_10, uint param_11)
 * body: 0049af60-0049b134
 */

void __cdecl
FUN_0049af60(byte *param_1,byte *param_2,uint *param_3,uint *param_4,int param_5,short param_6,
            int param_7,int param_8,int param_9,uint param_10,uint param_11)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  _param_6 = (uint)(ushort)param_6;
  uVar3 = param_10 & 0xffff;
  if (param_4 != (uint *)0x0) {
    local_10 = param_4;
    do {
      param_10 = _param_6;
      param_4 = param_3;
      uVar2 = *param_3;
      uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
      if (param_5 != 0) {
        local_14 = param_5;
        do {
          if (((uVar2 & 1 << ((byte)param_10 & 0x1f)) != 0) &&
             (local_c = (uint)*param_1, local_c != param_11)) {
            local_8 = (uint)*param_2;
            pbVar1 = (byte *)(DAT_00825364 + local_8 * 4);
            *param_2 = *(byte *)((uint)(byte)(&DAT_00819358)
                                             [(uint)*(byte *)(DAT_00825364 + 2 + local_c * 4) * 0x20
                                              + (uint)pbVar1[2] + uVar3 * 0x400] +
                                DAT_0081d358 +
                                ((uint)(byte)(&DAT_00819358)
                                             [(uint)*(byte *)(DAT_00825364 + 1 + local_c * 4) * 0x20
                                              + (uint)pbVar1[1] + uVar3 * 0x400] +
                                (uint)(byte)(&DAT_00819358)
                                            [(uint)*pbVar1 +
                                             (uint)*(byte *)(DAT_00825364 + local_c * 4) * 0x20 +
                                             uVar3 * 0x400] * 0x20) * 0x20);
          }
          if ((short)param_10 == 0) {
            param_4 = param_4 + 1;
            param_10 = 0x1f;
            uVar2 = *param_4;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
          }
          else {
            param_10 = param_10 - 1;
          }
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      param_1 = param_1 + param_7;
      param_2 = param_2 + param_8;
      param_3 = (uint *)((int)param_3 + param_9);
      local_10 = (uint *)((int)local_10 + -1);
    } while (local_10 != (uint *)0x0);
  }
  return;
}


