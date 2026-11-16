
/* ==== FUN_004c11a0 @ 004c11a0 ==== 
 * signature: undefined __cdecl FUN_004c11a0(ushort * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, uint param_8, ushort * param_9, int param_10, int param_11)
 * body: 004c11a0-004c1230
 */

void __cdecl
FUN_004c11a0(ushort *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
            ,uint param_8,ushort *param_9,int param_10,int param_11)

{
  ushort *puVar1;
  ushort uVar2;
  
  puVar1 = param_9 + (param_8 & 0xffff);
  for (; param_9 != puVar1; param_9 = param_9 + 1) {
    uVar2 = (ushort)((uint)param_10 >> 0x10);
    if (uVar2 < *param_9) {
      *param_9 = uVar2;
      *param_1 = ((ushort)(param_4 >> 6) & 0xfc1f | (ushort)(param_3 >> 0xb)) & 0xffe0 |
                 (ushort)((uint)param_2 >> 0x10);
    }
    param_2 = param_2 + param_5;
    param_3 = param_3 + param_6;
    param_4 = param_4 + param_7;
    param_10 = param_10 + param_11;
    param_1 = param_1 + 1;
  }
  return;
}


