
/* ==== FUN_00492260 @ 00492260 ==== 
 * signature: undefined __cdecl FUN_00492260(byte * param_1, byte * param_2, short param_3, uint * param_4, byte * param_5, int * param_6)
 * body: 00492260-004923a7
 */

void __cdecl
FUN_00492260(byte *param_1,byte *param_2,short param_3,uint *param_4,byte *param_5,int *param_6)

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
  if (sVar4 != 0) {
    _param_3 = (_param_3 + 0xffff & 0xffff) + 1;
    do {
      local_8 = (uint)*param_1;
      local_4 = (uint)*param_2;
      uVar5 = *param_4 >> (*param_5 & 0x1f) & 0xf;
      pbVar1 = (byte *)(DAT_00825364 + local_8 * 4);
      pbVar2 = (byte *)(DAT_00825364 + local_4 * 4);
      *param_1 = *(byte *)((uint)(byte)(&DAT_00819358)
                                       [(uint)pbVar1[2] + (uint)pbVar2[2] * 0x20 + uVar5 * 0x400] +
                          DAT_0081d358 +
                          ((uint)(byte)(&DAT_00819358)
                                       [(uint)pbVar1[1] + (uint)pbVar2[1] * 0x20 + uVar5 * 0x400] +
                          (uint)(byte)(&DAT_00819358)
                                      [(uint)*pbVar1 + (uint)*pbVar2 * 0x20 + uVar5 * 0x400] * 0x20)
                          * 0x20);
      if (*(short *)param_5 == 0) {
        param_5[0] = 0x1c;
        param_5[1] = 0;
        iVar3 = *param_6;
        *param_6 = iVar3 + 4;
        uVar5 = *(uint *)(iVar3 + 4);
        *param_4 = (uVar5 & 0xff00 | uVar5 << 0x10) << 8 | (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8;
      }
      else {
        *(short *)param_5 = *(short *)param_5 + -4;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      _param_3 = _param_3 + -1;
    } while (_param_3 != 0);
  }
  return;
}


