
/* ==== FUN_70002e30 @ 70002e30 ==== 
 * signature: int __stdcall FUN_70002e30(int param_1)
 * body: 70002e30-70002e65
 */

int FUN_70002e30(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))(*(int **)(param_1 + 0x10));
  if (iVar1 == 1) {
    if ((*(uint *)(param_1 + 0x14) & 2) != 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffd;
      iVar1 = FUN_70008960(*(uint **)(param_1 + 100));
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


