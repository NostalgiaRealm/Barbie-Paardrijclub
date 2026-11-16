
/* ==== FUN_54441030 @ 54441030 ==== 
 * signature: undefined __cdecl FUN_54441030(undefined4 param_1, undefined4 param_2, uint * param_3, uint * param_4, undefined4 param_5, undefined4 param_6, uint param_7)
 * body: 54441030-54441283
 */

void __cdecl
FUN_54441030(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,undefined4 param_5,
            undefined4 param_6,uint param_7)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar1 = *param_4;
  if (DAT_544727ec != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar2 = __ftol();
  if (DAT_544727ec != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar3 = __ftol();
  if (DAT_544727ec != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar4 = __ftol();
  if (DAT_544727ec != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar5 = __ftol();
  *param_3 = ((int)lVar2 + (uVar1 >> 8 & 0xff) | ((int)lVar3 + (uVar1 >> 0x18)) * 0x10000) << 8 |
             ((int)lVar4 + ((uVar1 & 0xff0000) >> 0x10)) * 0x10000 | (int)lVar5 + (uVar1 & 0xff);
  uVar1 = param_4[1];
  if (DAT_544727ec != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar2 = __ftol();
  if (DAT_544727ec != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar3 = __ftol();
  if (DAT_544727ec != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar4 = __ftol();
  if (DAT_544727ec != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar5 = __ftol();
  param_3[1] = ((int)lVar2 + (uVar1 >> 8 & 0xff) | ((int)lVar3 + (uVar1 >> 0x18)) * 0x10000) << 8 |
               ((int)lVar4 + ((uVar1 & 0xff0000) >> 0x10)) * 0x10000 | (int)lVar5 + (uVar1 & 0xff);
  return;
}


