
/* ==== FUN_54447020 @ 54447020 ==== 
 * signature: undefined __cdecl FUN_54447020(int param_1, undefined4 * param_2)
 * body: 54447020-54447048
 */

void __cdecl FUN_54447020(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x3ec);
  puVar2 = (undefined4 *)(param_1 + 0x3ec);
  param_2[1] = iVar1;
  if (iVar1 != 0) {
    *(undefined4 **)*puVar2 = param_2 + 1;
  }
  *puVar2 = param_2;
  *param_2 = puVar2;
  return;
}


