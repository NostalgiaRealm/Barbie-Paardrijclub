
/* ==== FUN_004be5e0 @ 004be5e0 ==== 
 * signature: undefined __cdecl FUN_004be5e0(byte * param_1, uint param_2, short param_3, uint param_4)
 * body: 004be5e0-004be6a4
 */

void __cdecl FUN_004be5e0(byte *param_1,uint param_2,short param_3,uint param_4)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  sVar2 = param_3;
  _param_3 = (uint)(ushort)param_3;
  iVar5 = DAT_00825364 + (param_2 & 0xff) * 4;
  iVar3 = (uint)*(byte *)(iVar5 + 2) * 0x20 + param_4;
  iVar4 = (uint)*(byte *)(DAT_00825364 + (param_2 & 0xff) * 4) * 0x20 + param_4;
  iVar5 = (uint)*(byte *)(iVar5 + 1) * 0x20 + param_4;
  if (sVar2 != 0) {
    param_2 = (_param_3 + 0xffff & 0xffff) + 1;
    do {
      param_4 = (uint)*param_1;
      pbVar1 = (byte *)(DAT_00825364 + param_4 * 4);
      *param_1 = *(byte *)((uint)*(byte *)((uint)pbVar1[2] + iVar3) +
                          DAT_0081d358 +
                          ((uint)*(byte *)((uint)pbVar1[1] + iVar5) +
                          (uint)*(byte *)(iVar4 + (uint)*pbVar1) * 0x20) * 0x20);
      param_2 = param_2 - 1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}


