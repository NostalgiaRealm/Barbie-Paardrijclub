
/* ==== FUN_0049b830 @ 0049b830 ==== 
 * signature: undefined __cdecl FUN_0049b830(ushort * param_1, ushort * param_2, uint * param_3, int param_4, int param_5, short param_6, int param_7, int param_8, int param_9, uint param_10)
 * body: 0049b830-0049b9c7
 */

void __cdecl
FUN_0049b830(ushort *param_1,ushort *param_2,uint *param_3,int param_4,int param_5,short param_6,
            int param_7,int param_8,int param_9,uint param_10)

{
  ushort uVar1;
  uint uVar2;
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
      uVar2 = *param_3;
      uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
      if (param_5 != 0) {
        local_8 = param_5;
        local_c = uVar2;
        do {
          uVar3 = (uint)*param_1;
          if (uVar3 != param_10) {
            uVar1 = *param_2;
            uVar2 = uVar2 >> ((byte)param_4 & 0x1f) & 0xf;
            *param_2 = ((ushort)(byte)(&DAT_00819358)
                                      [(*param_1 >> 5 & 0xffffffe0) +
                                       (uint)(uVar1 >> 10) + uVar2 * 0x400] << 5 |
                       (ushort)(byte)(&DAT_00819358)
                                     [(uVar1 >> 5 & 0x1f) + (uVar3 & 0x3e0) + uVar2 * 0x400]) << 5 |
                       (ushort)(byte)(&DAT_00819358)
                                     [(uVar1 & 0x1f) + (uVar3 & 0x1f) * 0x20 + uVar2 * 0x400];
            uVar2 = local_c;
          }
          if ((short)param_4 == 0) {
            local_10 = local_10 + 1;
            param_4 = 0x1c;
            uVar2 = *local_10;
            uVar2 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
            local_c = uVar2;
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


