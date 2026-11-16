
/* ==== FUN_50013b10 @ 50013b10 ==== 
 * signature: undefined __stdcall FUN_50013b10(char * param_1)
 * body: 50013b10-50013b72
 */

void FUN_50013b10(char *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    FUN_500134b0(0x88760316);
    return;
  }
  iVar2 = 0;
  FUN_50013980();
  if (0 < DAT_50051500) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + 1;
      FUN_50010ea0(*(int *)(DAT_50051508 + -4 + iVar1));
    } while (iVar2 < DAT_50051500);
  }
  FUN_500138f0(&DAT_50051500);
  FUN_50013a40(param_1);
  return;
}


