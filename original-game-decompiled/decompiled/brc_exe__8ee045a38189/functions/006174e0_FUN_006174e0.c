
/* ==== FUN_006174e0 @ 006174e0 ==== 
 * signature: undefined __stdcall FUN_006174e0(ushort * param_1, short param_2, int param_3, short param_4, uint param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 006174e0-006175b0
 */

void FUN_006174e0(ushort *param_1,short param_2,int param_3,short param_4,uint param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = *param_1;
  uVar1 = (uVar3 >> 0xb) + param_2;
  if (0x1f < uVar1) {
    uVar1 = 0x1f;
  }
  uVar2 = ((uVar3 & 0x7c0) >> 6) + param_3;
  if (0x1f < (ushort)uVar2) {
    uVar2 = 0x1f;
  }
  uVar3 = (uVar3 & 0x1f) + param_4;
  if (0x1f < uVar3) {
    uVar3 = 0x1f;
  }
  *param_1 = ((ushort)*(byte *)((uint)*(byte *)(((param_5 & 0xffff) >> 0xb) +
                                               param_6 + (uint)uVar1 * 0x20) + param_7) << 5 |
             (ushort)*(byte *)((uint)*(byte *)(((param_5 & 0xffff) >> 6 & 0x1f) +
                                              param_6 + (uVar2 & 0xffff) * 0x20) + param_8)) << 6 |
             (ushort)*(byte *)((uint)*(byte *)((param_5 & 0x1f) + param_6 + (uint)uVar3 * 0x20) +
                              param_9);
  return;
}


