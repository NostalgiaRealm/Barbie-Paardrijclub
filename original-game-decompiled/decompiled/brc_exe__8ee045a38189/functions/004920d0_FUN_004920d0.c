
/* ==== FUN_004920d0 @ 004920d0 ==== 
 * signature: undefined __cdecl FUN_004920d0(byte * param_1, byte * param_2, ushort param_3, int param_4, uint param_5, uint * param_6, byte * param_7, int * param_8)
 * body: 004920d0-00492255
 */

void __cdecl
FUN_004920d0(byte *param_1,byte *param_2,ushort param_3,int param_4,uint param_5,uint *param_6,
            byte *param_7,int *param_8)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar2 = param_3;
  _param_3 = (uint)(param_3 >> 2);
  if (uVar2 >> 2 != 0) {
    _param_3 = (_param_3 + 0xffff & 0xffff) + 1;
    pbVar4 = param_2;
    param_2 = param_2 + param_4 * 4;
    do {
      if ((*(int *)param_2 == 0) && ((*param_6 & 1 << (*param_7 & 0x1f)) != 0)) {
        uVar5 = 0xf - param_5 & 0xffff;
        uVar3 = param_5 & 0xffff;
        *param_1 = (byte)((*pbVar4 * uVar5 + *param_1 * uVar3) / 0xf);
        param_1[1] = (byte)((pbVar4[1] * uVar5 + param_1[1] * uVar3) / 0xf);
        param_1[2] = (byte)((pbVar4[2] * uVar5 + param_1[2] * uVar3) / 0xf);
      }
      if (*(short *)param_7 == 0) {
        iVar1 = *param_8;
        *param_8 = iVar1 + 4;
        *param_6 = *(uint *)(iVar1 + 4);
        param_7[0] = 0x1f;
        param_7[1] = 0;
        uVar3 = *param_6;
        *param_6 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
      }
      else {
        *(short *)param_7 = *(short *)param_7 + -1;
      }
      param_1 = param_1 + 4;
      pbVar4 = pbVar4 + 4;
      param_2 = param_2 + 4;
      _param_3 = _param_3 + -1;
    } while (_param_3 != 0);
  }
  return;
}


