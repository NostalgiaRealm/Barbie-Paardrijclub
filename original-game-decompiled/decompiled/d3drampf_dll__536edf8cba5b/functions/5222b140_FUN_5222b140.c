
/* ==== FUN_5222b140 @ 5222b140 ==== 
 * signature: undefined4 __cdecl FUN_5222b140(int param_1, undefined4 param_2, uint param_3, undefined4 * param_4)
 * body: 5222b140-5222b177
 */

undefined4 __cdecl FUN_5222b140(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_52229ba0(*(int *)(param_1 + 0x1e8),param_3);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_4 = *puVar1;
    puVar1 = puVar1 + 1;
    param_4 = param_4 + 1;
  }
  return 0;
}


