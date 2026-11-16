
/* ==== FUN_007d6530 @ 007d6530 ==== 
 * signature: undefined __stdcall FUN_007d6530(uint * param_1, int param_2, int param_3, short param_4, uint param_5, short param_6, uint param_7, uint param_8, uint param_9, uint param_10)
 * body: 007d6530-007d665d
 */

void FUN_007d6530(uint *param_1,int param_2,int param_3,short param_4,uint param_5,short param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar1 = (*param_1 >> 0x10) + param_2;
  if (0xff < (ushort)uVar1) {
    uVar1 = 0xff;
  }
  uVar6 = (*param_1 >> 8 & 0xff) + param_3;
  if (0xff < (ushort)uVar6) {
    uVar6 = 0xff;
  }
  uVar4 = (ushort)(byte)*param_1 + param_4;
  if (0xff < uVar4) {
    uVar4 = 0xff;
  }
  iVar3 = (int)param_6;
  iVar2 = 0x100 - iVar3;
  uVar5 = param_7 & 0xffff;
  iVar7 = 0x100 - uVar5;
  *param_1 = (((int)(((uVar1 & 0xffff) * iVar2 + (param_5 >> 0x10) * iVar3 >> 8 & 0xffff) * iVar7 +
                    (param_8 & 0xffff) * uVar5) >> 8 & 0xffffU) << 8 |
             (int)(((uVar6 & 0xffff) * iVar2 + (param_5 >> 8 & 0xff) * iVar3 >> 8 & 0xffff) * iVar7
                  + (param_9 & 0xffff) * uVar5) >> 8 & 0xffffU) << 8 |
             (int)(((uint)uVar4 * iVar2 + (param_5 & 0xff) * iVar3 >> 8 & 0xffff) * iVar7 +
                  (param_10 & 0xffff) * uVar5) >> 8 & 0xffffU;
  return;
}


