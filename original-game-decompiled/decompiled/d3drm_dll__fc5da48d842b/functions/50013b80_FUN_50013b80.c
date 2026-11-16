
/* ==== FUN_50013b80 @ 50013b80 ==== 
 * signature: undefined __stdcall FUN_50013b80(void)
 * body: 50013b80-50013bcc
 */

void FUN_50013b80(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (DAT_5004e5a4 != 0) {
    if (0 < DAT_50051500) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 4;
        iVar2 = iVar2 + 1;
        FUN_50010ea0(*(int *)(DAT_50051508 + -4 + iVar1));
      } while (iVar2 < DAT_50051500);
    }
    FUN_500138f0(&DAT_50051500);
    DAT_5004e5a4 = 0;
  }
  return;
}


