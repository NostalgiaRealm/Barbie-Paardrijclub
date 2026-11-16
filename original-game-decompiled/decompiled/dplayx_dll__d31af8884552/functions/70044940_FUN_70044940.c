
/* ==== FUN_70044940 @ 70044940 ==== 
 * signature: undefined4 __cdecl FUN_70044940(undefined4 * param_1, short * param_2)
 * body: 70044940-7004499c
 */

undefined4 __cdecl FUN_70044940(undefined4 *param_1,short *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_2 == (short *)0x0) {
    *param_1 = 0;
    return 0;
  }
  uVar1 = FUN_700448b0(param_2);
  puVar2 = (undefined4 *)FUN_70057b90(uVar1 * 2);
  *param_1 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  for (uVar3 = (uVar1 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar2 = *(undefined4 *)param_2;
    param_2 = param_2 + 2;
    puVar2 = puVar2 + 1;
  }
  for (uVar1 = uVar1 * 2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(char *)puVar2 = (char)*param_2;
    param_2 = (short *)((int)param_2 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return 0;
}


