
/* ==== FUN_0049ad30 @ 0049ad30 ==== 
 * signature: undefined __cdecl FUN_0049ad30(ushort * param_1, ushort * param_2, int param_3, uint param_4, int param_5, int param_6, uint param_7, uint param_8)
 * body: 0049ad30-0049ae33
 */

void __cdecl
FUN_0049ad30(ushort *param_1,ushort *param_2,int param_3,uint param_4,int param_5,int param_6,
            uint param_7,uint param_8)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_7 & 0xffff;
  for (; uVar3 = param_4 >> 1, param_3 != 0; param_3 = param_3 + -1) {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      uVar1 = *param_1;
      if (uVar1 != param_8) {
        uVar2 = *param_2;
        *param_2 = ((ushort)(byte)(&DAT_00819358)
                                  [(uint)(uVar2 >> 0xb) + (uVar1 >> 6 & 0xffffffe0) + uVar4 * 0x400]
                    << 5 | (ushort)(byte)(&DAT_00819358)
                                         [(uVar2 >> 6 & 0x1f) + (uVar1 >> 1 & 0x3e0) + uVar4 * 0x400
                                         ]) << 6 |
                   (ushort)(byte)(&DAT_00819358)
                                 [(uVar1 & 0x1f) * 0x20 + (uVar2 & 0x1f) + uVar4 * 0x400];
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    param_1 = (ushort *)((int)param_1 + param_5);
    param_2 = (ushort *)((int)param_2 + param_6);
  }
  return;
}


