
/* ==== FUN_007a1db0 @ 007a1db0 ==== 
 * signature: undefined __stdcall FUN_007a1db0(uint * param_1, int param_2, int param_3, short param_4, uint param_5, short param_6, uint param_7, uint param_8, uint param_9, uint param_10)
 * body: 007a1db0-007a1ed9
 */

void FUN_007a1db0(uint *param_1,int param_2,int param_3,short param_4,uint param_5,short param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  
  uVar1 = (*param_1 >> 0x10) + param_2;
  if (0xff < (ushort)uVar1) {
    uVar1 = 0xff;
  }
  uVar7 = (*param_1 >> 8 & 0xff) + param_3;
  if (0xff < (ushort)uVar7) {
    uVar7 = 0xff;
  }
  uVar6 = (ushort)(byte)*param_1 + param_4;
  if (0xff < uVar6) {
    uVar6 = 0xff;
  }
  iVar4 = (int)param_6;
  iVar2 = 0x100 - iVar4;
  uVar3 = param_7 & 0xffff;
  iVar5 = 0x100 - uVar3;
  *param_1 = (((int)((param_8 & 0xffff) * uVar3 +
                    ((param_5 >> 0x10) * iVar4 + (uVar1 & 0xffff) * iVar2 >> 8 & 0xffff) * iVar5) >>
               8 & 0xffffU) << 8 |
             (int)((param_9 & 0xffff) * uVar3 +
                  ((uVar7 & 0xffff) * iVar2 + (param_5 >> 8 & 0xff) * iVar4 >> 8 & 0xffff) * iVar5)
             >> 8 & 0xffffU) << 8 |
             (int)((param_10 & 0xffff) * uVar3 +
                  ((uint)uVar6 * iVar2 + (param_5 & 0xff) * iVar4 >> 8 & 0xffff) * iVar5) >> 8 &
             0xffffU;
  return;
}


