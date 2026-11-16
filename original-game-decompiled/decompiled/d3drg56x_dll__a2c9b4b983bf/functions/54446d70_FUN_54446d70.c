
/* ==== FUN_54446d70 @ 54446d70 ==== 
 * signature: undefined4 * __cdecl FUN_54446d70(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 54446d70-54446e7d
 */

undefined4 * __cdecl FUN_54446d70(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x3ec);
  if (puVar1 != (undefined4 *)0x0) {
    if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar1[1] = *puVar1;
    }
    *(undefined4 *)*puVar1 = puVar1[1];
    puVar1[1] = 0;
    *puVar1 = 0;
    *param_2 = puVar1[2];
    puVar1[4] = param_3;
    return puVar1;
  }
  if (0xffff < *(int *)(param_1 + 0x3fc)) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_1 + 0x3f4) == 0) {
    (**(code **)RLDDIMalloc_exref)(&local_4,0x13a4);
    if (local_4 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)(param_1 + 0x3f8);
    *(int **)(param_1 + 0x3f0) = local_4 + 2;
    *(undefined4 *)(param_1 + 0x3f4) = 0xfb;
    local_4[1] = *(int *)(param_1 + 0x3f8);
    if (local_4[1] != 0) {
      *(int **)*puVar1 = local_4 + 1;
    }
    *puVar1 = local_4;
    *local_4 = (int)puVar1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x3f0);
  *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + -1;
  *(undefined4 **)(param_1 + 0x3f0) = puVar1 + 5;
  puVar1[2] = *(undefined4 *)(param_1 + 0x3fc);
  *(int *)(param_1 + 0x3fc) = *(int *)(param_1 + 0x3fc) + 1;
  *param_2 = puVar1[2];
  puVar1[4] = param_3;
  return puVar1;
}


