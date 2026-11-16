
/* ==== FUN_5222b0a0 @ 5222b0a0 ==== 
 * signature: undefined4 __cdecl FUN_5222b0a0(int param_1, undefined4 param_2, uint param_3, undefined4 * param_4)
 * body: 5222b0a0-5222b138
 */

undefined4 __cdecl FUN_5222b0a0(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_52229ba0(*(int *)(param_1 + 0x1e8),param_3);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_4;
    param_4 = param_4 + 1;
    puVar1 = puVar1 + 1;
  }
  if (*(uint *)(param_1 + 0x50) == param_3) {
    FUN_5222aef0(param_1,param_2,0,param_3);
    return 0;
  }
  if (*(uint *)(param_1 + 0x54) == param_3) {
    FUN_5222af80(param_1,param_2,0,param_3);
    return 0;
  }
  if (*(uint *)(param_1 + 0x4c) == param_3) {
    FUN_5222ae30(param_1,param_2,0,param_3);
    return 0;
  }
  return 0;
}


