
/* ==== FUN_004927e0 @ 004927e0 ==== 
 * signature: undefined __cdecl FUN_004927e0(byte * param_1, byte * param_2, ushort param_3, int param_4, uint * param_5, byte * param_6, int * param_7)
 * body: 004927e0-0049294a
 */

void __cdecl
FUN_004927e0(byte *param_1,byte *param_2,ushort param_3,int param_4,uint *param_5,byte *param_6,
            int *param_7)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar2 = param_3;
  _param_3 = (uint)(param_3 >> 2);
  if (uVar2 >> 2 != 0) {
    _param_3 = (_param_3 + 0xffff & 0xffff) + 1;
    pbVar5 = param_2;
    param_2 = param_2 + param_4 * 4;
    do {
      if (*(int *)param_2 == 0) {
        uVar3 = *param_5 >> (*param_6 & 0x1f) & 0xf;
        uVar4 = 0xf - uVar3 & 0xffff;
        *param_1 = (byte)((*pbVar5 * uVar4 + *param_1 * uVar3) / 0xf);
        param_1[1] = (byte)((pbVar5[1] * uVar4 + param_1[1] * uVar3) / 0xf);
        param_1[2] = (byte)((pbVar5[2] * uVar4 + param_1[2] * uVar3) / 0xf);
      }
      if (*(short *)param_6 == 0) {
        param_6[0] = 0x1c;
        param_6[1] = 0;
        iVar1 = *param_7;
        *param_7 = iVar1 + 4;
        uVar3 = *(uint *)(iVar1 + 4);
        *param_5 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8;
      }
      else {
        *(short *)param_6 = *(short *)param_6 + -4;
      }
      param_1 = param_1 + 4;
      pbVar5 = pbVar5 + 4;
      param_2 = param_2 + 4;
      _param_3 = _param_3 + -1;
    } while (_param_3 != 0);
  }
  return;
}


