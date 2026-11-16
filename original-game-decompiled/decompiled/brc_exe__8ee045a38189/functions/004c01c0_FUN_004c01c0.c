
/* ==== FUN_004c01c0 @ 004c01c0 ==== 
 * signature: undefined __cdecl FUN_004c01c0(ushort * param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 004c01c0-004c02e8
 */

void __cdecl
FUN_004c01c0(ushort *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = param_1 + (param_2 & 0xffff);
  if (param_3 == 0) {
    if (param_1 != puVar1) {
      do {
        uVar3 = param_6 >> 5;
        puVar4 = param_1 + 1;
        uVar5 = param_5 >> 0xb;
        param_6 = param_6 + param_9;
        uVar6 = param_4 >> 0x10;
        param_4 = param_4 + param_7;
        param_5 = param_5 + param_8;
        *param_1 = (ushort)((((uVar3 & 0xfffff81f | uVar5) & 0xffffffe0 | uVar6) & 0xfffff7de) +
                            (*param_1 & 0xfffff7de) >> 1);
        param_1 = puVar4;
      } while (puVar4 != puVar1);
      return;
    }
  }
  else {
    for (; param_1 != puVar1; param_1 = param_1 + 1) {
      uVar2 = *param_1;
      uVar3 = param_4 >> 0xb;
      param_4 = param_4 + param_7;
      *param_1 = ((ushort)*(byte *)((param_5 >> 0xc & 0xffffffe0U) + param_3 + (uVar2 >> 6 & 0x1f))
                 | (ushort)*(byte *)((param_6 >> 0xb & 0xffffffe0U) + param_3 + (uint)(uVar2 >> 0xb)
                                    ) << 5) << 6 |
                 (ushort)*(byte *)((uVar3 & 0xffffffe0) + param_3 + (uVar2 & 0x1f));
      param_5 = param_5 + param_8;
      param_6 = param_6 + param_9;
    }
  }
  return;
}


