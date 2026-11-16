
/* ==== FUN_004923b0 @ 004923b0 ==== 
 * signature: undefined __cdecl FUN_004923b0(byte * param_1, byte * param_2, short param_3, byte * param_4, uint * param_5, byte * param_6, int * param_7)
 * body: 004923b0-0049251e
 */

void __cdecl
FUN_004923b0(byte *param_1,byte *param_2,short param_3,byte *param_4,uint *param_5,byte *param_6,
            int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint local_8;
  uint local_4;
  
  sVar4 = param_3;
  _param_3 = (uint)(ushort)param_3;
  param_4 = param_2 + (int)param_4 * 4;
  if (sVar4 != 0) {
    _param_3 = (_param_3 + 0xffff & 0xffff) + 1;
    do {
      if (*param_4 == 0) {
        local_4 = (uint)*param_1;
        local_8 = (uint)*param_2;
        pbVar1 = (byte *)(DAT_00825364 + local_8 * 4);
        uVar5 = *param_5 >> (*param_6 & 0x1f) & 0xf;
        pbVar2 = (byte *)(DAT_00825364 + local_4 * 4);
        *param_1 = *(byte *)((uint)(byte)(&DAT_00819358)
                                         [(uint)pbVar2[2] + (uint)pbVar1[2] * 0x20 + uVar5 * 0x400]
                            + DAT_0081d358 +
                              ((uint)(byte)(&DAT_00819358)
                                           [(uint)*(byte *)(DAT_00825364 + 1 + local_4 * 4) +
                                            (uint)pbVar1[1] * 0x20 + uVar5 * 0x400] +
                              (uint)(byte)(&DAT_00819358)
                                          [(uint)*pbVar2 + (uint)*pbVar1 * 0x20 + uVar5 * 0x400] *
                              0x20) * 0x20);
      }
      if (*(short *)param_6 == 0) {
        param_6[0] = 0x1c;
        param_6[1] = 0;
        iVar3 = *param_7;
        *param_7 = iVar3 + 4;
        uVar5 = *(uint *)(iVar3 + 4);
        *param_5 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
      }
      else {
        *(short *)param_6 = *(short *)param_6 + -4;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
      _param_3 = _param_3 + -1;
    } while (_param_3 != 0);
  }
  return;
}


