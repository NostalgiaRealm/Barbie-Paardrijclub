
/* ==== FUN_007dac50 @ 007dac50 ==== 
 * signature: undefined __stdcall FUN_007dac50(uint * param_1, uint param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, uint param_8, short param_9, uint param_10, uint param_11, uint param_12, uint param_13)
 * body: 007dac50-007dadb5
 */

void FUN_007dac50(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7,uint param_8,short param_9,uint param_10,uint param_11,uint param_12,
                 uint param_13)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar1 = ((int)((*param_1 >> 0x10) * (param_2 & 0xffff)) >> 8) + param_5;
  if (0xff < (ushort)uVar1) {
    uVar1 = 0xff;
  }
  uVar6 = ((int)((*param_1 >> 8 & 0xff) * (param_3 & 0xffff)) >> 8) + param_6;
  if (0xff < (ushort)uVar6) {
    uVar6 = 0xff;
  }
  uVar4 = ((int)((uint)(byte)*param_1 * (param_4 & 0xffff)) >> 8) + param_7;
  if (0xff < (ushort)uVar4) {
    uVar4 = 0xff;
  }
  iVar3 = (int)param_9;
  iVar2 = 0x100 - iVar3;
  uVar5 = param_10 & 0xffff;
  iVar7 = 0x100 - uVar5;
  *param_1 = (((int)(((uVar1 & 0xffff) * iVar2 + (param_8 >> 0x10) * iVar3 >> 8 & 0xffff) * iVar7 +
                    (param_11 & 0xffff) * uVar5) >> 8 & 0xffffU) << 8 |
             (int)(((uVar6 & 0xffff) * iVar2 + (param_8 >> 8 & 0xff) * iVar3 >> 8 & 0xffff) * iVar7
                  + (param_12 & 0xffff) * uVar5) >> 8 & 0xffffU) << 8 |
             (int)(((uVar4 & 0xffff) * iVar2 + (param_8 & 0xff) * iVar3 >> 8 & 0xffff) * iVar7 +
                  (param_13 & 0xffff) * uVar5) >> 8 & 0xffffU;
  return;
}


