
/* ==== FUN_004c08a0 @ 004c08a0 ==== 
 * signature: undefined __cdecl FUN_004c08a0(byte * param_1, uint param_2, uint param_3, int param_4, ushort * param_5, int param_6, int param_7)
 * body: 004c08a0-004c0987
 */

void __cdecl
FUN_004c08a0(byte *param_1,uint param_2,uint param_3,int param_4,ushort *param_5,int param_6,
            int param_7)

{
  int iVar1;
  ushort *puVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  bVar4 = *(byte *)(DAT_00825364 + (param_2 & 0xff) * 4);
  iVar1 = DAT_00825364 + (param_2 & 0xff) * 4;
  bVar5 = *(byte *)(iVar1 + 1);
  bVar6 = *(byte *)(iVar1 + 2);
  puVar2 = param_5 + (param_3 & 0xffff);
  for (; param_5 != puVar2; param_5 = param_5 + 1) {
    if ((ushort)((uint)param_6 >> 0x10) < *param_5) {
      param_2 = (uint)*param_1;
      pbVar3 = (byte *)(DAT_00825364 + param_2 * 4);
      *param_1 = *(byte *)((uint)*(byte *)((uint)pbVar3[2] + (uint)bVar6 * 0x20 + param_4) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar3[1] + (uint)bVar5 * 0x20 + param_4) +
                          (uint)*(byte *)((uint)bVar4 * 0x20 + param_4 + (uint)*pbVar3) * 0x20) *
                          0x20);
    }
    param_6 = param_6 + param_7;
    param_1 = param_1 + 1;
  }
  return;
}


