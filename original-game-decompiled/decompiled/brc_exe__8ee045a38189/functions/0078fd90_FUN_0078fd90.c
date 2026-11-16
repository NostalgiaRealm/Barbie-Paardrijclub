
/* ==== FUN_0078fd90 @ 0078fd90 ==== 
 * signature: undefined __stdcall FUN_0078fd90(uint * param_1, int param_2, int param_3, short param_4, uint param_5, uint param_6, uint param_7, uint param_8, uint param_9)
 * body: 0078fd90-0078fe97
 */

void FUN_0078fd90(uint *param_1,int param_2,int param_3,short param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = (*param_1 >> 0x10) + param_2;
  if (0xff < (ushort)uVar1) {
    uVar1 = 0xff;
  }
  uVar3 = (*param_1 >> 8 & 0xff) + param_3;
  if (0xff < (ushort)uVar3) {
    uVar3 = 0xff;
  }
  uVar2 = (ushort)(byte)*param_1 + param_4;
  if (0xff < uVar2) {
    uVar2 = 0xff;
  }
  uVar4 = param_6 & 0xffff;
  iVar5 = 0x100 - uVar4;
  *param_1 = (((param_5 >> 0x10) +
               ((int)((uVar1 & 0xffff) * iVar5 + (param_7 & 0xffff) * uVar4) >> 8 & 0xffffU) >> 1)
              << 8 | (param_5 >> 8 & 0xff) +
                     ((int)((uVar3 & 0xffff) * iVar5 + (param_8 & 0xffff) * uVar4) >> 8 & 0xffffU)
                     >> 1) << 8 |
             (param_5 & 0xff) +
             ((int)((uint)uVar2 * iVar5 + (param_9 & 0xffff) * uVar4) >> 8 & 0xffffU) >> 1;
  return;
}


