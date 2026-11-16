
/* ==== FUN_0049b660 @ 0049b660 ==== 
 * signature: undefined __cdecl FUN_0049b660(byte * param_1, byte * param_2, uint * param_3, int param_4, int param_5, short param_6, int param_7, int param_8, int param_9, uint param_10)
 * body: 0049b660-0049b828
 */

void __cdecl
FUN_0049b660(byte *param_1,byte *param_2,uint *param_3,int param_4,int param_5,short param_6,
            int param_7,int param_8,int param_9,uint param_10)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint *local_14;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  _param_6 = (uint)(ushort)param_6;
  if (param_4 != 0) {
    local_c = param_4;
    do {
      param_4 = _param_6;
      local_14 = param_3;
      uVar3 = *param_3;
      uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8;
      if (param_5 != 0) {
        local_10 = param_5;
        do {
          local_8 = (uint)*param_1;
          if (local_8 != param_10) {
            local_4 = (uint)*param_2;
            uVar2 = uVar3 >> ((byte)param_4 & 0x1f) & 0xf;
            pbVar1 = (byte *)(DAT_00825364 + local_4 * 4);
            *param_2 = *(byte *)((uint)(byte)(&DAT_00819358)
                                             [(uint)*(byte *)(DAT_00825364 + 2 + local_8 * 4) * 0x20
                                              + (uint)pbVar1[2] + uVar2 * 0x400] +
                                DAT_0081d358 +
                                ((uint)(byte)(&DAT_00819358)
                                             [(uint)*(byte *)(DAT_00825364 + 1 + local_8 * 4) * 0x20
                                              + (uint)pbVar1[1] + uVar2 * 0x400] +
                                (uint)(byte)(&DAT_00819358)
                                            [(uint)*pbVar1 +
                                             (uint)*(byte *)(DAT_00825364 + local_8 * 4) * 0x20 +
                                             uVar2 * 0x400] * 0x20) * 0x20);
          }
          if ((short)param_4 == 0) {
            local_14 = local_14 + 1;
            param_4 = 0x1c;
            uVar3 = *local_14;
            uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8;
          }
          else {
            param_4 = param_4 + -4;
          }
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_1 = param_1 + param_7;
      param_2 = param_2 + param_8;
      param_3 = (uint *)((int)param_3 + param_9);
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}


