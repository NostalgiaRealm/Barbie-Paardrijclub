
/* ==== FUN_004c0ac0 @ 004c0ac0 ==== 
 * signature: undefined __cdecl FUN_004c0ac0(ushort * param_1, uint param_2, uint param_3, int param_4, ushort * param_5, int param_6, int param_7)
 * body: 004c0ac0-004c0bda
 */

void __cdecl
FUN_004c0ac0(ushort *param_1,uint param_2,uint param_3,int param_4,ushort *param_5,int param_6,
            int param_7)

{
  ushort *puVar1;
  ushort uVar2;
  
  if (param_4 == 0) {
    puVar1 = param_5 + (param_3 & 0xffff);
    if (param_5 != puVar1) {
      do {
        if ((ushort)((uint)param_6 >> 0x10) < *param_5) {
          *param_1 = (ushort)((*param_1 & 0xfffff7de) + (param_2 & 0xf7de) >> 1);
        }
        param_5 = param_5 + 1;
        param_6 = param_6 + param_7;
        param_1 = param_1 + 1;
      } while (param_5 != puVar1);
      return;
    }
  }
  else {
    puVar1 = param_5 + (param_3 & 0xffff);
    for (; param_5 != puVar1; param_5 = param_5 + 1) {
      if ((ushort)((uint)param_6 >> 0x10) < *param_5) {
        uVar2 = *param_1;
        *param_1 = ((ushort)*(byte *)((uint)(uVar2 >> 0xb) +
                                     ((param_2 & 0xffff) >> 6 & 0xffffffe0) + param_4) << 5 |
                   (ushort)*(byte *)((uVar2 >> 6 & 0x1f) +
                                    ((param_2 & 0xffff) >> 1 & 0x3e0) + param_4)) << 6 |
                   (ushort)*(byte *)((uVar2 & 0x1f) + (param_2 & 0x1f) * 0x20 + param_4);
      }
      param_1 = param_1 + 1;
      param_6 = param_6 + param_7;
    }
  }
  return;
}


