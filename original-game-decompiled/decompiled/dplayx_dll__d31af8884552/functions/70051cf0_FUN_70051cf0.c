
/* ==== FUN_70051cf0 @ 70051cf0 ==== 
 * signature: undefined4 __cdecl FUN_70051cf0(int param_1)
 * body: 70051cf0-70051d32
 */

undefined4 __cdecl FUN_70051cf0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 2;
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x48)) {
      if (((*(uint *)(iVar1 + 4) & 8) != 0) && ((*(uint *)(iVar1 + 4) & 1) == 0)) {
        FUN_70051c80(param_1,iVar1);
      }
    }
    return 0;
  }
  return 0;
}


