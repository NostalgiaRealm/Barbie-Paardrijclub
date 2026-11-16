
/* ==== FUN_58893f80 @ 58893f80 ==== 
 * signature: int __stdcall FUN_58893f80(void)
 * body: 58893f80-58894012
 */

int FUN_58893f80(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_5888de40(2);
  iVar4 = 3;
  if (3 < DAT_5889f8f0) {
    do {
      piVar1 = *(int **)(DAT_5889e8ec + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_5888c5d0(piVar1), iVar2 != -1)) {
          iVar3 = iVar3 + 1;
        }
        if (0x13 < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5889e8ec + iVar4 * 4) + 0x20));
          FUN_58890490(*(undefined **)(DAT_5889e8ec + iVar4 * 4));
          *(undefined4 *)(DAT_5889e8ec + iVar4 * 4) = 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5889f8f0);
  }
  FUN_5888dec0(2);
  return iVar3;
}


