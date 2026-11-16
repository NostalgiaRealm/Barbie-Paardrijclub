
/* ==== FUN_0049b2e0 @ 0049b2e0 ==== 
 * signature: undefined __cdecl FUN_0049b2e0(ushort * param_1, ushort * param_2, uint * param_3, uint * param_4, int param_5, short param_6, int param_7, int param_8, int param_9, uint param_10, uint param_11)
 * body: 0049b2e0-0049b481
 */

void __cdecl
FUN_0049b2e0(ushort *param_1,ushort *param_2,uint *param_3,uint *param_4,int param_5,short param_6,
            int param_7,int param_8,int param_9,uint param_10,uint param_11)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int local_c;
  uint *local_8;
  
  _param_6 = (uint)(ushort)param_6;
  uVar4 = param_10 & 0xffff;
  if (param_4 != (uint *)0x0) {
    local_8 = param_4;
    do {
      param_10 = _param_6;
      param_4 = param_3;
      uVar3 = *param_3;
      uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
      if (param_5 != 0) {
        local_c = param_5;
        do {
          if ((uVar3 & 1 << ((byte)param_10 & 0x1f)) != 0) {
            uVar1 = *param_1;
            if (uVar1 != param_11) {
              uVar2 = *param_2;
              *param_2 = ((ushort)(byte)(&DAT_00819358)
                                        [(uVar1 >> 6 & 0xffffffe0) +
                                         (uint)(uVar2 >> 0xb) + uVar4 * 0x400] << 5 |
                         (ushort)(byte)(&DAT_00819358)
                                       [(uVar2 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0) + uVar4 * 0x400])
                         << 6 | (ushort)(byte)(&DAT_00819358)
                                              [(uVar2 & 0x1f) +
                                               (uVar1 & 0x1f) * 0x20 + uVar4 * 0x400];
            }
          }
          if ((short)param_10 == 0) {
            param_4 = param_4 + 1;
            param_10 = 0x1f;
            uVar3 = *param_4;
            uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 >> 0x10 | uVar3 & 0xff0000) >> 8;
          }
          else {
            param_10 = param_10 - 1;
          }
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      param_1 = (ushort *)((int)param_1 + param_7);
      param_2 = (ushort *)((int)param_2 + param_8);
      param_3 = (uint *)((int)param_3 + param_9);
      local_8 = (uint *)((int)local_8 + -1);
    } while (local_8 != (uint *)0x0);
  }
  return;
}


