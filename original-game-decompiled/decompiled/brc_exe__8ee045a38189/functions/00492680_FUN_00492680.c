
/* ==== FUN_00492680 @ 00492680 ==== 
 * signature: undefined __cdecl FUN_00492680(ushort * param_1, ushort * param_2, ushort param_3, ushort * param_4, uint * param_5, byte * param_6, int * param_7)
 * body: 00492680-004927df
 */

void __cdecl
FUN_00492680(ushort *param_1,ushort *param_2,ushort param_3,ushort *param_4,uint *param_5,
            byte *param_6,int *param_7)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = param_3;
  param_4 = param_2 + (int)param_4 * 2;
  _param_3 = (uint)(param_3 >> 1);
  if (uVar1 >> 1 != 0) {
    _param_3 = (_param_3 + 0xffff & 0xffff) + 1;
    do {
      if (*param_4 == 0) {
        uVar1 = *param_2;
        uVar2 = *param_1;
        uVar4 = *param_5 >> (*param_6 & 0x1f) & 0xf;
        *param_1 = ((ushort)(byte)(&DAT_00819358)
                                  [(uVar2 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0) + uVar4 * 0x400] |
                   (ushort)(byte)(&DAT_00819358)
                                 [(uVar1 >> 6 & 0xffffffe0) + (uint)(uVar2 >> 0xb) + uVar4 * 0x400]
                   << 5) << 6 |
                   (ushort)(byte)(&DAT_00819358)
                                 [(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20 + uVar4 * 0x400];
      }
      if (*(short *)param_6 == 0) {
        param_6[0] = 0x1c;
        param_6[1] = 0;
        iVar3 = *param_7;
        *param_7 = iVar3 + 4;
        uVar4 = *(uint *)(iVar3 + 4);
        *param_5 = (uVar4 & 0xff00 | uVar4 << 0x10) << 8 | (uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8;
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


