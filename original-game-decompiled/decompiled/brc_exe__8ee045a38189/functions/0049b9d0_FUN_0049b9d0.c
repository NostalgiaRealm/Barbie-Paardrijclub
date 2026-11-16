
/* ==== FUN_0049b9d0 @ 0049b9d0 ==== 
 * signature: undefined __cdecl FUN_0049b9d0(ushort * param_1, ushort * param_2, uint * param_3, int param_4, int param_5, short param_6, int param_7, int param_8, int param_9, uint param_10)
 * body: 0049b9d0-0049bb69
 */

void __cdecl
FUN_0049b9d0(ushort *param_1,ushort *param_2,uint *param_3,int param_4,int param_5,short param_6,
            int param_7,int param_8,int param_9,uint param_10)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint *local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  _param_6 = (uint)(ushort)param_6;
  if (param_4 != 0) {
    local_4 = param_4;
    do {
      param_4 = _param_6;
      local_10 = param_3;
      uVar3 = *param_3;
      uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8;
      if (param_5 != 0) {
        local_8 = param_5;
        local_c = uVar3;
        do {
          uVar1 = *param_1;
          if (uVar1 != param_10) {
            uVar2 = *param_2;
            uVar3 = uVar3 >> ((byte)param_4 & 0x1f) & 0xf;
            *param_2 = ((ushort)(byte)(&DAT_00819358)
                                      [(uVar1 >> 6 & 0xffffffe0) +
                                       (uint)(uVar2 >> 0xb) + uVar3 * 0x400] << 5 |
                       (ushort)(byte)(&DAT_00819358)
                                     [(uVar2 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0) + uVar3 * 0x400])
                       << 6 | (ushort)(byte)(&DAT_00819358)
                                            [(uVar2 & 0x1f) + (uVar1 & 0x1f) * 0x20 + uVar3 * 0x400]
            ;
            uVar3 = local_c;
          }
          if ((short)param_4 == 0) {
            local_10 = local_10 + 1;
            param_4 = 0x1c;
            uVar3 = *local_10;
            uVar3 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8;
            local_c = uVar3;
          }
          else {
            param_4 = param_4 + -4;
          }
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      param_1 = (ushort *)((int)param_1 + param_7);
      param_2 = (ushort *)((int)param_2 + param_8);
      param_3 = (uint *)((int)param_3 + param_9);
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


