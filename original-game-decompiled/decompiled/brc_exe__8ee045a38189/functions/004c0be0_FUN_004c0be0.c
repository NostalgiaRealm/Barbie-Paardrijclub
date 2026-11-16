
/* ==== FUN_004c0be0 @ 004c0be0 ==== 
 * signature: undefined __cdecl FUN_004c0be0(byte * param_1, uint param_2, uint param_3, int param_4, ushort * param_5, int param_6, int param_7)
 * body: 004c0be0-004c0c90
 */

void __cdecl
FUN_004c0be0(byte *param_1,uint param_2,uint param_3,int param_4,ushort *param_5,int param_6,
            int param_7)

{
  ushort *puVar1;
  int iVar2;
  
  iVar2 = 0x100 - param_4;
  puVar1 = param_5 + (param_3 & 0xffff);
  for (; param_5 != puVar1; param_5 = param_5 + 1) {
    if ((ushort)((uint)param_6 >> 0x10) < *param_5) {
      *param_1 = (byte)((uint)*param_1 * param_4 + (param_2 & 0xff) * iVar2 >> 8);
      param_1[1] = (byte)(param_4 * (uint)param_1[1] + (param_2 >> 8 & 0xff) * iVar2 >> 8);
      param_1[2] = (byte)(param_4 * (uint)param_1[2] + (param_2 >> 0x10 & 0xff) * iVar2 >> 8);
    }
    param_6 = param_6 + param_7;
    param_1 = param_1 + 4;
  }
  return;
}


