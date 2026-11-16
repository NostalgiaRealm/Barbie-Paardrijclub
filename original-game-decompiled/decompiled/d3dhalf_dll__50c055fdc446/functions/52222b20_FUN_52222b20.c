
/* ==== FUN_52222b20 @ 52222b20 ==== 
 * signature: undefined4 __cdecl FUN_52222b20(int param_1, undefined4 * param_2)
 * body: 52222b20-52222ba2
 */

undefined4 __cdecl FUN_52222b20(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  puVar2 = param_2;
  puVar3 = (undefined4 *)(param_1 + 0x9c);
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 **)(param_1 + 0x13c) = param_2;
  if (((((param_2[6] & 0x7fffffff) == 0) && ((param_2[10] & 0x7fffffff) == 0)) &&
      ((param_2[0xe] & 0x7fffffff) == 0)) && (param_2[0x12] == 0x3f800000)) {
    *(undefined4 *)(param_1 + 0x148) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
  *(undefined4 *)(param_1 + 0x158) = 1;
  return 0;
}


