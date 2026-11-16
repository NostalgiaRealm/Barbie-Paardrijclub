
/* ==== FUN_004c1240 @ 004c1240 ==== 
 * signature: undefined __cdecl FUN_004c1240(uint * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, uint param_8, ushort * param_9, int param_10, int param_11)
 * body: 004c1240-004c12c6
 */

void __cdecl
FUN_004c1240(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            uint param_8,ushort *param_9,int param_10,int param_11)

{
  ushort *puVar1;
  ushort uVar2;
  
  puVar1 = param_9 + (param_8 & 0xffff);
  for (; param_9 != puVar1; param_9 = param_9 + 1) {
    uVar2 = (ushort)((uint)param_10 >> 0x10);
    if (uVar2 < *param_9) {
      *param_9 = uVar2;
      *param_1 = (uint)(uint3)((uint3)((uint)param_4 >> 8) & 0xffff00 |
                              (int3)(short)((uint)param_3 >> 0x10)) << 8 | param_2 >> 0x10;
    }
    param_2 = param_2 + param_5;
    param_3 = param_3 + param_6;
    param_4 = param_4 + param_7;
    param_10 = param_10 + param_11;
    param_1 = param_1 + 1;
  }
  return;
}


