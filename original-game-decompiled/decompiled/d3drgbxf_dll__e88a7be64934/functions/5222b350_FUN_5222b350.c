
/* ==== FUN_5222b350 @ 5222b350 ==== 
 * signature: undefined4 __cdecl FUN_5222b350(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 5222b350-5222b3e1
 */

undefined4 __cdecl FUN_5222b350(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_52229f60(*(int *)(param_1 + 0x1e8),param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *(uint *)(param_1 + 0x54) = param_4;
  puVar3 = puVar1;
  puVar4 = (undefined4 *)(param_1 + 0xdc);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (((((puVar1[3] & 0x7fffffff) == 0) && ((puVar1[7] & 0x7fffffff) == 0)) &&
      ((puVar1[0xb] & 0x7fffffff) == 0)) && (puVar1[0xf] == 0x3f800000)) {
    *(undefined4 *)(param_1 + 0x19c) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
  *(undefined4 *)(param_1 + 0x1b4) = 1;
  return 0;
}


