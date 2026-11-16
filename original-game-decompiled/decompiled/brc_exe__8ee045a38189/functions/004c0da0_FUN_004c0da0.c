
/* ==== FUN_004c0da0 @ 004c0da0 ==== 
 * signature: undefined __cdecl FUN_004c0da0(ushort * param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, ushort * param_10, int param_11, int param_12)
 * body: 004c0da0-004c0f28
 */

void __cdecl
FUN_004c0da0(ushort *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,ushort *param_10,int param_11,int param_12)

{
  ushort *puVar1;
  ushort uVar2;
  
  puVar1 = param_1 + (param_2 & 0xffff);
  if (param_3 == 0) {
    if (param_1 != puVar1) {
      do {
        if ((ushort)((uint)param_11 >> 0x10) < *param_10) {
          *param_1 = (ushort)((int)((((param_6 >> 6 & 0xfffffc1fU | param_5 >> 0xb) & 0xffe0 |
                                     param_4 >> 0x10 & 0xffffU) & 0xfffffbde) +
                                   (*param_1 & 0xfffffbde)) >> 1);
        }
        param_4 = param_4 + param_7;
        param_5 = param_5 + param_8;
        param_6 = param_6 + param_9;
        param_11 = param_11 + param_12;
        param_1 = param_1 + 1;
        param_10 = param_10 + 1;
      } while (param_1 != puVar1);
      return;
    }
  }
  else {
    for (; param_1 != puVar1; param_1 = param_1 + 1) {
      if ((ushort)((uint)param_11 >> 0x10) < *param_10) {
        uVar2 = *param_1;
        *param_1 = ((ushort)*(byte *)((uVar2 >> 5 & 0x1f) + param_3 + (param_5 >> 0xb & 0xffffffe0U)
                                     ) |
                   (ushort)*(byte *)((uint)(uVar2 >> 10) + param_3 + (param_6 >> 0xb & 0xffffffe0U))
                   << 5) << 5 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + param_3 + (param_4 >> 0xb & 0xffffffe0U));
      }
      param_4 = param_4 + param_7;
      param_5 = param_5 + param_8;
      param_6 = param_6 + param_9;
      param_11 = param_11 + param_12;
      param_10 = param_10 + 1;
    }
  }
  return;
}


