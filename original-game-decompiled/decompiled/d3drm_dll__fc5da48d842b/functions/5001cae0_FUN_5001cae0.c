
/* ==== FUN_5001cae0 @ 5001cae0 ==== 
 * signature: undefined4 __cdecl FUN_5001cae0(undefined4 * param_1, int param_2)
 * body: 5001cae0-5001cb28
 */

undefined4 __cdecl FUN_5001cae0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1[6] != 0) {
    uVar1 = 0;
    if (*(int *)*param_1 != 0) {
      do {
        uVar2 = uVar1 + 1;
        FUN_50018030(param_2,uVar1,*(undefined4 *)(*(int *)(param_1[6] + 4) + uVar1 * 8),
                     *(undefined4 *)(*(int *)(param_1[6] + 4) + 4 + uVar1 * 8));
        uVar1 = uVar2;
      } while (uVar2 < *(uint *)*param_1);
    }
    return 1;
  }
  return 0;
}


