
/* ==== FUN_007a3c50 @ 007a3c50 ==== 
 * signature: undefined __stdcall FUN_007a3c50(uint * param_1, uint param_2, uint param_3, uint param_4, uint param_5, short param_6, uint param_7, uint param_8, uint param_9, uint param_10)
 * body: 007a3c50-007a3d8a
 */

void FUN_007a3c50(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,short param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_6;
  iVar1 = 0x100 - iVar3;
  uVar2 = param_7 & 0xffff;
  iVar4 = 0x100 - uVar2;
  *param_1 = (((int)((((int)((*param_1 >> 0x10) * (param_2 & 0xffff)) >> 8 & 0xffffU) * iVar1 +
                      (param_5 >> 0x10) * iVar3 >> 8 & 0xffff) * iVar4 + (param_8 & 0xffff) * uVar2)
               >> 8 & 0xffffU) << 8 |
             (int)(((param_5 >> 8 & 0xff) * iVar3 +
                    ((int)((*param_1 >> 8 & 0xff) * (param_3 & 0xffff)) >> 8) * iVar1 >> 8 & 0xffff)
                   * iVar4 + (param_9 & 0xffff) * uVar2) >> 8 & 0xffffU) << 8 |
             (int)((((int)((uint)(byte)*param_1 * (param_4 & 0xffff)) >> 8) * iVar1 +
                    (param_5 & 0xff) * iVar3 >> 8 & 0xffff) * iVar4 + (param_10 & 0xffff) * uVar2)
             >> 8 & 0xffffU;
  return;
}


