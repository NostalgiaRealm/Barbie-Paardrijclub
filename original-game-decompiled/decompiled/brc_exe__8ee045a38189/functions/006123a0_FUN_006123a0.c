
/* ==== FUN_006123a0 @ 006123a0 ==== 
 * signature: undefined __stdcall FUN_006123a0(ushort * param_1, int param_2, int param_3, int param_4, short param_5, short param_6, short param_7, uint param_8, int param_9)
 * body: 006123a0-00612472
 */

void FUN_006123a0(ushort *param_1,int param_2,int param_3,int param_4,short param_5,short param_6,
                 short param_7,uint param_8,int param_9)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar2 = *param_1;
  uVar1 = (ushort)*(byte *)((uint)(uVar2 >> 0xb) + param_2) + param_5;
  if (0x1f < uVar1) {
    uVar1 = 0x1f;
  }
  uVar3 = (ushort)*(byte *)(((uVar2 & 0x7c0) >> 6) + param_3) + param_6;
  if (0x1f < uVar3) {
    uVar3 = 0x1f;
  }
  uVar2 = (ushort)*(byte *)((uVar2 & 0x1f) + param_4) + param_7;
  if (0x1f < uVar2) {
    uVar2 = 0x1f;
  }
  *param_1 = ((ushort)*(byte *)(((param_8 & 0xffff) >> 0xb) + param_9 + (uint)uVar1 * 0x20) << 5 |
             (ushort)*(byte *)(((param_8 & 0xffff) >> 6 & 0x1f) + param_9 + (uint)uVar3 * 0x20)) <<
             6 | (ushort)*(byte *)((param_8 & 0x1f) + param_9 + (uint)uVar2 * 0x20);
  return;
}


