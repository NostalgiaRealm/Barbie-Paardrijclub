
/* ==== FUN_004be7a0 @ 004be7a0 ==== 
 * signature: undefined __cdecl FUN_004be7a0(ushort * param_1, uint param_2, ushort param_3, int param_4)
 * body: 004be7a0-004be88b
 */

void __cdecl FUN_004be7a0(ushort *param_1,uint param_2,ushort param_3,int param_4)

{
  ushort uVar1;
  
  uVar1 = param_3;
  _param_3 = (uint)(param_3 >> 1);
  if (param_4 == 0) {
    if (uVar1 >> 1 != 0) {
      do {
        *param_1 = (ushort)((*param_1 & 0xfffff7de) + (param_2 & 0xf7de) >> 1);
        _param_3 = _param_3 - 1;
        param_1 = param_1 + 1;
      } while (_param_3 != 0);
      return;
    }
  }
  else if (uVar1 >> 1 != 0) {
    _param_3 = (_param_3 + 0xffff & 0xffff) + 1;
    do {
      uVar1 = *param_1;
      *param_1 = ((ushort)*(byte *)((uint)(uVar1 >> 0xb) +
                                   ((param_2 & 0xffff) >> 6 & 0xffffffe0) + param_4) << 5 |
                 (ushort)*(byte *)((uVar1 >> 6 & 0x1f) + ((param_2 & 0xffff) >> 1 & 0x3e0) + param_4
                                  )) << 6 |
                 (ushort)*(byte *)((uVar1 & 0x1f) + (param_2 & 0x1f) * 0x20 + param_4);
      _param_3 = _param_3 + -1;
      param_1 = param_1 + 1;
    } while (_param_3 != 0);
  }
  return;
}


