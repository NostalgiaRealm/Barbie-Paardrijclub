
/* ==== FUN_70053310 @ 70053310 ==== 
 * signature: undefined4 __cdecl FUN_70053310(undefined4 param_1, int param_2, undefined4 * param_3, SIZE_T * param_4)
 * body: 70053310-70053367
 */

undefined4 __cdecl FUN_70053310(undefined4 param_1,int param_2,undefined4 *param_3,SIZE_T *param_4)

{
  SIZE_T SVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  SVar1 = *param_4 + 4;
  uVar4 = *param_4 - 4;
  *param_4 = SVar1;
  puVar2 = (undefined4 *)FUN_70057b90(SVar1);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  *puVar2 = 0x108;
  puVar5 = (undefined4 *)(*(int *)(param_2 + 8) + param_2);
  puVar6 = puVar2 + 2;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  puVar2[1] = puVar2 + 2;
  *param_3 = puVar2;
  return 0;
}


