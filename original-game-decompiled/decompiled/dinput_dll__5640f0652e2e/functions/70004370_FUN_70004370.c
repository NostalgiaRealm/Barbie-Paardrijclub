
/* ==== FUN_70004370 @ 70004370 ==== 
 * signature: int __stdcall FUN_70004370(int param_1, uint param_2, uint param_3)
 * body: 70004370-700043bd
 */

int FUN_70004370(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x44);
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return -1;
    }
    iVar1 = iVar2 * 0x10 + *(int *)(param_1 + 0x48);
  } while (((*(uint *)(iVar1 + 8) ^ param_2) & 0xffffff) != 0);
  iVar1 = FUN_70004340(*(uint *)(iVar1 + 8),param_3);
  if (iVar1 != 0) {
    return iVar2;
  }
  return -1;
}


