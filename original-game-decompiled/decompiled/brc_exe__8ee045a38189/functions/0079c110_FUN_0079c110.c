
/* ==== FUN_0079c110 @ 0079c110 ==== 
 * signature: undefined __stdcall FUN_0079c110(uint * param_1, uint param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, uint param_8, short param_9)
 * body: 0079c110-0079c212
 */

void FUN_0079c110(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7,uint param_8,short param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = ((int)((*param_1 >> 0x10) * (param_2 & 0xffff)) >> 8) + param_5;
  if (0xff < (ushort)uVar1) {
    uVar1 = 0xff;
  }
  uVar5 = ((int)((*param_1 >> 8 & 0xff) * (param_3 & 0xffff)) >> 8) + param_6;
  if (0xff < (ushort)uVar5) {
    uVar5 = 0xff;
  }
  uVar4 = ((int)((uint)(byte)*param_1 * (param_4 & 0xffff)) >> 8) + param_7;
  if (0xff < (ushort)uVar4) {
    uVar4 = 0xff;
  }
  iVar3 = (int)param_9;
  iVar2 = 0x100 - iVar3;
  *param_1 = (((param_8 >> 0x10) * iVar3 + (uVar1 & 0xffff) * iVar2 >> 8 & 0xffff) << 8 |
             (uVar5 & 0xffff) * iVar2 + (param_8 >> 8 & 0xff) * iVar3 >> 8 & 0xffff) << 8 |
             (uVar4 & 0xffff) * iVar2 + (param_8 & 0xff) * iVar3 >> 8 & 0xffff;
  return;
}


