
/* ==== FUN_006c9bb0 @ 006c9bb0 ==== 
 * signature: undefined __stdcall FUN_006c9bb0(ushort * param_1, int param_2, int param_3, int param_4, short param_5, short param_6, short param_7, uint param_8, int param_9)
 * body: 006c9bb0-006c9c82
 */

void FUN_006c9bb0(ushort *param_1,int param_2,int param_3,int param_4,short param_5,short param_6,
                 short param_7,uint param_8,int param_9)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar2 = *param_1;
  uVar1 = (ushort)*(byte *)((uint)(uVar2 >> 10) + param_2) + param_5;
  if (0x1f < uVar1) {
    uVar1 = 0x1f;
  }
  uVar3 = (ushort)*(byte *)(((uVar2 & 0x3e0) >> 5) + param_3) + param_6;
  if (0x1f < uVar3) {
    uVar3 = 0x1f;
  }
  uVar2 = (ushort)*(byte *)((uVar2 & 0x1f) + param_4) + param_7;
  if (0x1f < uVar2) {
    uVar2 = 0x1f;
  }
  *param_1 = ((ushort)*(byte *)(((param_8 & 0xffff) >> 10) + param_9 + (uint)uVar1 * 0x20) << 5 |
             (ushort)*(byte *)(((param_8 & 0xffff) >> 5 & 0x1f) + param_9 + (uint)uVar3 * 0x20)) <<
             5 | (ushort)*(byte *)((param_8 & 0x1f) + param_9 + (uint)uVar2 * 0x20);
  return;
}


