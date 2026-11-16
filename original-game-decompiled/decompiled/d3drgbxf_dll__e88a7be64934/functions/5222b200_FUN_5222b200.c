
/* ==== FUN_5222b200 @ 5222b200 ==== 
 * signature: undefined4 __cdecl FUN_5222b200(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 5222b200-5222b2b7
 */

undefined4 __cdecl FUN_5222b200(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_52229f60(*(int *)(param_1 + 0x1e8),param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *(uint *)(param_1 + 0x4c) = param_4;
  puVar3 = (undefined4 *)(param_1 + 0x5c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  if (((((((*(uint *)(param_1 + 0x60) & 0x7fffffff) == 0) &&
         ((*(uint *)(param_1 + 100) & 0x7fffffff) == 0)) &&
        ((*(uint *)(param_1 + 0x68) & 0x7fffffff) == 0)) &&
       (((*(uint *)(param_1 + 0x6c) & 0x7fffffff) == 0 &&
        ((*(uint *)(param_1 + 0x74) & 0x7fffffff) == 0)))) &&
      (((*(uint *)(param_1 + 0x78) & 0x7fffffff) == 0 &&
       (((*(uint *)(param_1 + 0x7c) & 0x7fffffff) == 0 &&
        ((*(uint *)(param_1 + 0x80) & 0x7fffffff) == 0)))))) &&
     ((*(int *)(param_1 + 0x88) == 0x3f800000 && ((*(uint *)(param_1 + 0x98) & 0x7fffffff) == 0))))
  {
    *(undefined4 *)(param_1 + 0x1a8) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
  return 0;
}


