
/* ==== FUN_500214c0 @ 500214c0 ==== 
 * signature: undefined __cdecl FUN_500214c0(int * param_1)
 * body: 500214c0-500214f2
 */

void __cdecl FUN_500214c0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *param_1) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 0x40;
      iVar2 = iVar2 + 1;
      FUN_50010ea0(*(int *)(param_1[2] + -0x38 + iVar1));
    } while (iVar2 < *param_1);
  }
  FUN_50020dd0((int)param_1);
  return;
}


