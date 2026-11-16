
/* ==== FUN_70004110 @ 70004110 ==== 
 * signature: undefined4 * __stdcall FUN_70004110(int param_1, undefined4 * param_2, uint param_3, uint * param_4)
 * body: 70004110-70004176
 */

undefined4 * FUN_70004110(int param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = *param_4;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  if ((undefined4 *)param_4[1] != (undefined4 *)0x0) {
    puVar2 = param_2;
    puVar4 = (undefined4 *)param_4[1];
    for (iVar3 = (param_3 & 0xfffffff) << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    param_4[1] = param_3 * 0x10 + param_4[1];
  }
  *param_4 = uVar1 - param_3;
  param_4[2] = param_4[2] + param_3;
  puVar2 = param_2 + param_3 * 4;
  if (*(undefined4 **)(*(int *)(param_1 + 100) + 0xc) == puVar2) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 100) + 8);
  }
  return puVar2;
}


