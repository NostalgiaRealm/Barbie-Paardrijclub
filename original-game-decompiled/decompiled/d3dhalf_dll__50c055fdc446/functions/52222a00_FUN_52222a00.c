
/* ==== FUN_52222a00 @ 52222a00 ==== 
 * signature: undefined4 __cdecl FUN_52222a00(undefined4 * param_1, undefined4 * param_2)
 * body: 52222a00-52222a9f
 */

undefined4 __cdecl FUN_52222a00(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 0x13; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
  }
  param_1[0x4d] = param_2;
  if (((((((param_1[5] & 0x7fffffff) == 0) && ((param_1[6] & 0x7fffffff) == 0)) &&
        ((param_1[7] & 0x7fffffff) == 0)) &&
       (((param_1[8] & 0x7fffffff) == 0 && ((param_1[10] & 0x7fffffff) == 0)))) &&
      (((param_1[0xb] & 0x7fffffff) == 0 &&
       (((param_1[0xc] & 0x7fffffff) == 0 && ((param_1[0xd] & 0x7fffffff) == 0)))))) &&
     ((param_1[0xf] == 0x3f800000 && ((param_1[0x13] & 0x7fffffff) == 0)))) {
    param_1[0x50] = 1;
  }
  else {
    param_1[0x50] = 0;
  }
  param_1[0x55] = param_1[0x55] + 1;
  return 0;
}


