
/* ==== FUN_beb016e0 @ beb016e0 ==== 
 * signature: int __cdecl FUN_beb016e0(int param_1)
 * body: beb016e0-beb01712
 */

int __cdecl FUN_beb016e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 0x14);
  if (iVar1 != 0) {
    do {
      if (((*(uint *)(iVar1 + 0x1a8) & 1) != 0) && ((*(uint *)(iVar1 + 0x1a8) & 0x10) != 0)) break;
      iVar1 = *(int *)(iVar1 + 0x1c);
    } while (iVar1 != 0);
    if (iVar1 != 0) {
      return iVar1 + 0x38;
    }
  }
  return 0;
}


