
/* ==== FUN_baab6690 @ baab6690 ==== 
 * signature: undefined __cdecl FUN_baab6690(int * param_1)
 * body: baab6690-baab6706
 */

void __cdecl FUN_baab6690(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1[7] & 0x10000000U) == 0) {
    if ((param_1[8] & 0x4000U) != 0) {
      if (*(int *)(param_1[1] + 0x20) != 0) {
        FUN_baabee60(param_1[1]);
      }
      FUN_baabb780(param_1);
    }
    if (((*(uint *)(param_1[1] + 4) & 2) == 0) || ((param_1[7] & 0x20U) != 0)) {
      param_1[7] = param_1[7] | 0x10000000;
      iVar1 = *(int *)(param_1[1] + -4);
      iVar2 = *(int *)(iVar1 + 0x34);
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x34) = iVar2 + 1;
        if (*(int *)(*(int *)(param_1[1] + -4) + 0x34) == 0) {
          *(undefined4 *)(*(int *)(param_1[1] + -4) + 0x34) = 1;
        }
      }
    }
  }
  return;
}


