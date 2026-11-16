
/* ==== FUN_007a5bb0 @ 007a5bb0 ==== 
 * signature: undefined __stdcall FUN_007a5bb0(uint * param_1, uint param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, uint param_8, short param_9, uint param_10, uint param_11, uint param_12, uint param_13)
 * body: 007a5bb0-007a5d13
 */

void FUN_007a5bb0(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7,uint param_8,short param_9,uint param_10,uint param_11,uint param_12,
                 uint param_13)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = ((int)((param_2 & 0xffff) * (*param_1 >> 0x10)) >> 8) + param_5;
  if (0xff < (ushort)uVar1) {
    uVar1 = 0xff;
  }
  uVar2 = ((int)((*param_1 >> 8 & 0xff) * (param_3 & 0xffff)) >> 8) + param_6;
  if (0xff < (ushort)uVar2) {
    uVar2 = 0xff;
  }
  uVar6 = ((int)((uint)(byte)*param_1 * (param_4 & 0xffff)) >> 8) + param_7;
  if (0xff < (ushort)uVar6) {
    uVar6 = 0xff;
  }
  iVar5 = (int)param_9;
  iVar3 = 0x100 - iVar5;
  uVar7 = param_10 & 0xffff;
  iVar4 = 0x100 - uVar7;
  *param_1 = (((int)((param_11 & 0xffff) * uVar7 +
                    ((uVar1 & 0xffff) * iVar3 + (param_8 >> 0x10) * iVar5 >> 8 & 0xffff) * iVar4) >>
               8 & 0xffffU) << 8 |
             (int)(((uVar2 & 0xffff) * iVar3 + (param_8 >> 8 & 0xff) * iVar5 >> 8 & 0xffff) * iVar4
                  + (param_12 & 0xffff) * uVar7) >> 8 & 0xffffU) << 8 |
             (int)(((param_8 & 0xff) * iVar5 + (uVar6 & 0xffff) * iVar3 >> 8 & 0xffff) * iVar4 +
                  (param_13 & 0xffff) * uVar7) >> 8 & 0xffffU;
  return;
}


