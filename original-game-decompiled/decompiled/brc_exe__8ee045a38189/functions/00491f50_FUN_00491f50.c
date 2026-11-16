
/* ==== FUN_00491f50 @ 00491f50 ==== 
 * signature: undefined __cdecl FUN_00491f50(byte * param_1, byte * param_2, short param_3, byte * param_4, int param_5, uint * param_6, byte * param_7, int * param_8)
 * body: 00491f50-004920c0
 */

void __cdecl
FUN_00491f50(byte *param_1,byte *param_2,short param_3,byte *param_4,int param_5,uint *param_6,
            byte *param_7,int *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint *puVar6;
  uint local_4;
  
  puVar6 = param_6;
  sVar5 = param_3;
  _param_3 = (uint)(ushort)param_3;
  param_4 = param_2 + (int)param_4 * 4;
  if (sVar5 != 0) {
    _param_3 = (_param_3 + 0xffff & 0xffff) + 1;
    do {
      if ((*param_4 == 0) && ((*puVar6 & 1 << (*param_7 & 0x1f)) != 0)) {
        param_6 = (uint *)(uint)*param_1;
        local_4 = (uint)*param_2;
        pbVar1 = (byte *)(DAT_00825364 + (int)param_6 * 4);
        pbVar2 = (byte *)(DAT_00825364 + local_4 * 4);
        *param_1 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + param_5 + (uint)pbVar2[2] * 0x20) +
                            DAT_0081d358 +
                            ((uint)*(byte *)((uint)pbVar1[1] + param_5 + (uint)pbVar2[1] * 0x20) +
                            (uint)*(byte *)((uint)*pbVar2 * 0x20 + param_5 + (uint)*pbVar1) * 0x20)
                            * 0x20);
      }
      if (*(short *)param_7 == 0) {
        iVar3 = *param_8;
        *param_8 = iVar3 + 4;
        *puVar6 = *(uint *)(iVar3 + 4);
        param_7[0] = 0x1f;
        param_7[1] = 0;
        uVar4 = *puVar6;
        *puVar6 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 >> 0x10 | uVar4 & 0xff0000) >> 8;
      }
      else {
        *(short *)param_7 = *(short *)param_7 + -1;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
      _param_3 = _param_3 + -1;
    } while (_param_3 != 0);
  }
  return;
}


