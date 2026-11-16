
/* ==== FUN_700625c0 @ 700625c0 ==== 
 * signature: int __cdecl FUN_700625c0(int param_1, int param_2, undefined4 param_3)
 * body: 700625c0-7006261e
 */

int __cdecl FUN_700625c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((*(int *)(param_1 + 0x28) == *(int *)(param_1 + 0x2c)) &&
     (iVar2 = FUN_70062510(param_1), iVar2 < 0)) {
    return iVar2;
  }
  iVar1 = FUN_70062580(param_1,param_2);
  if (iVar1 == 0) {
    *(int *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x2c) * 8) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 4 + *(int *)(param_1 + 0x2c) * 8) = param_3;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    return iVar2;
  }
  return 0;
}


