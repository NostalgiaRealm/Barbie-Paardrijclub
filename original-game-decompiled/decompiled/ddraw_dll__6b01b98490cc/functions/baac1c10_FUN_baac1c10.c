
/* ==== FUN_baac1c10 @ baac1c10 ==== 
 * signature: int __cdecl FUN_baac1c10(int param_1, undefined4 param_2)
 * body: baac1c10-baac1c43
 */

int __cdecl FUN_baac1c10(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x5c0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x5c0) = param_2;
    return param_1;
  }
  iVar2 = *(int *)(iVar1 + 8);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar1 + 8);
    iVar2 = *(int *)(iVar1 + 8);
  }
  *(undefined4 *)(iVar1 + 8) = param_2;
  return 0;
}


