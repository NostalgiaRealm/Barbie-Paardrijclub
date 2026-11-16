
/* ==== FUN_004c10b0 @ 004c10b0 ==== 
 * signature: undefined __cdecl FUN_004c10b0(byte * param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, ushort * param_10, int param_11, int param_12)
 * body: 004c10b0-004c1190
 */

void __cdecl
FUN_004c10b0(byte *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,ushort *param_10,int param_11,int param_12)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = param_1 + (param_2 & 0xffff) * 4;
  iVar2 = 0x100 - param_3;
  for (; param_1 != pbVar1; param_1 = param_1 + 4) {
    if ((ushort)((uint)param_11 >> 0x10) < *param_10) {
      *param_1 = (byte)((param_6 >> 0x10) * iVar2 + param_3 * (uint)*param_1 >> 8);
      param_1[1] = (byte)(param_3 * (uint)param_1[1] + (param_5 >> 0x10) * iVar2 >> 8);
      param_1[2] = (byte)(param_3 * (uint)param_1[2] + (param_4 >> 0x10) * iVar2 >> 8);
    }
    param_5 = param_5 + param_8;
    param_4 = param_4 + param_7;
    param_10 = param_10 + 1;
    param_6 = param_6 + param_9;
    param_11 = param_11 + param_12;
  }
  return;
}


