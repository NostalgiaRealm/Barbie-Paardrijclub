
/* ==== FUN_70062510 @ 70062510 ==== 
 * signature: undefined4 __cdecl FUN_70062510(int param_1)
 * body: 70062510-70062571
 */

undefined4 __cdecl FUN_70062510(int param_1)

{
  int iVar1;
  
  if (*(LPVOID *)(param_1 + 0x24) != (LPVOID)0x0) {
    iVar1 = FUN_70057bc0(*(LPVOID *)(param_1 + 0x24),*(int *)(param_1 + 0x28) + 800);
    if (iVar1 == 0) {
      return 0x8007000e;
    }
    *(int *)(param_1 + 0x24) = iVar1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 800;
    return 0;
  }
  iVar1 = FUN_70057b90(800);
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) {
    return 0x8007000e;
  }
  *(undefined4 *)(param_1 + 0x28) = 100;
  return 0;
}


