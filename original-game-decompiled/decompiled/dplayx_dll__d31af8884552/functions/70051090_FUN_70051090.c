
/* ==== FUN_70051090 @ 70051090 ==== 
 * signature: undefined4 __cdecl FUN_70051090(int param_1)
 * body: 70051090-700510c4
 */

undefined4 __cdecl FUN_70051090(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_70057bc0(*(LPVOID *)(param_1 + 0x20),*(int *)(param_1 + 0x2c) * 0x18);
  if (iVar1 == 0) {
    return 0x8007000e;
  }
  *(int *)(param_1 + 0x20) = iVar1;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) * 2;
  return 0;
}


