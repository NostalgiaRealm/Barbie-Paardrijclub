
/* ==== FUN_007c7270 @ 007c7270 ==== 
 * signature: undefined __stdcall FUN_007c7270(uint * param_1, uint param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, uint param_8, uint param_9, uint param_10, uint param_11, uint param_12)
 * body: 007c7270-007c73af
 */

void FUN_007c7270(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7,uint param_8,uint param_9,uint param_10,uint param_11,uint param_12)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = ((int)((*param_1 >> 0x10) * (param_2 & 0xffff)) >> 8) + param_5;
  if (0xff < (ushort)uVar1) {
    uVar1 = 0xff;
  }
  uVar5 = ((int)((*param_1 >> 8 & 0xff) * (param_3 & 0xffff)) >> 8) + param_6;
  if (0xff < (ushort)uVar5) {
    uVar5 = 0xff;
  }
  uVar3 = ((int)((uint)(byte)*param_1 * (param_4 & 0xffff)) >> 8) + param_7;
  if (0xff < (ushort)uVar3) {
    uVar3 = 0xff;
  }
  uVar2 = param_9 & 0xffff;
  iVar4 = 0x100 - uVar2;
  *param_1 = (((param_8 >> 0x10) +
               ((int)((param_10 & 0xffff) * uVar2 + (uVar1 & 0xffff) * iVar4) >> 8 & 0xffffU) >> 1)
              << 8 | (param_8 >> 8 & 0xff) +
                     ((int)((param_11 & 0xffff) * uVar2 + (uVar5 & 0xffff) * iVar4) >> 8 & 0xffffU)
                     >> 1) << 8 |
             (param_8 & 0xff) +
             ((int)((param_12 & 0xffff) * uVar2 + (uVar3 & 0xffff) * iVar4) >> 8 & 0xffffU) >> 1;
  return;
}


