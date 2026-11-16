
/* ==== FUN_0049ac20 @ 0049ac20 ==== 
 * signature: undefined __cdecl FUN_0049ac20(ushort * param_1, ushort * param_2, int param_3, uint param_4, int param_5, int param_6, uint param_7, uint param_8)
 * body: 0049ac20-0049ad21
 */

void __cdecl
FUN_0049ac20(ushort *param_1,ushort *param_2,int param_3,uint param_4,int param_5,int param_6,
            uint param_7,uint param_8)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_7 & 0xffff;
  for (; uVar2 = param_4 >> 1, param_3 != 0; param_3 = param_3 + -1) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      uVar3 = (uint)*param_1;
      if (uVar3 != param_8) {
        uVar1 = *param_2;
        *param_2 = ((ushort)(byte)(&DAT_00819358)
                                  [(uint)(uVar1 >> 10) +
                                   (*param_1 >> 5 & 0xffffffe0) + uVar4 * 0x400] << 5 |
                   (ushort)(byte)(&DAT_00819358)
                                 [(uVar1 >> 5 & 0x1f) + (uVar3 & 0x3e0) + uVar4 * 0x400]) << 5 |
                   (ushort)(byte)(&DAT_00819358)
                                 [(uVar3 & 0x1f) * 0x20 + (uVar1 & 0x1f) + uVar4 * 0x400];
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    param_1 = (ushort *)((int)param_1 + param_5);
    param_2 = (ushort *)((int)param_2 + param_6);
  }
  return;
}


