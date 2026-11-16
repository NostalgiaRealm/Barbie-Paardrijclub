
/* ==== FUN_70002010 @ 70002010 ==== 
 * signature: int __stdcall FUN_70002010(int param_1)
 * body: 70002010-70002042
 */

int FUN_70002010(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
    iVar1 = -0x7ffbfdfb;
  }
  else {
    if ((*(uint *)(param_1 + 0x14) & 1) != 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x78);
    if (iVar1 == -0x7ff8fff4) {
      return -0x7ffbfdfb;
    }
  }
  return iVar1;
}


