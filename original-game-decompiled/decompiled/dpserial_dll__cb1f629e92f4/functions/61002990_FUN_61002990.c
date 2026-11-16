
/* ==== FUN_61002990 @ 61002990 ==== 
 * signature: undefined4 __stdcall FUN_61002990(void * param_1, uint param_2, undefined4 * param_3)
 * body: 61002990-610029fc
 */

undefined4 FUN_61002990(void *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if ((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x9c + 0x70) != 0)) {
    *(uint *)((int)param_1 + 0xb94) = DAT_610087c8 / 100;
    puVar3 = (undefined4 *)((int)param_1 + 0xb80);
    puVar4 = param_3;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if (*(int *)((int)param_1 + uVar1 * 0x9c + 0x78) != 0) {
      param_3[6] = 1;
    }
    return 0;
  }
  return 0x88770096;
}


