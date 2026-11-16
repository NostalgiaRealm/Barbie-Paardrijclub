
/* ==== FUN_007e7250 @ 007e7250 ==== 
 * signature: int __stdcall FUN_007e7250(void)
 * body: 007e7250-007e72a7
 */

int FUN_007e7250(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_00862aa0) {
    do {
      pFVar1 = *(FILE **)(DAT_00861a80 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_007de148(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_007df0ab(*(LPVOID *)(DAT_00861a80 + iVar3 * 4));
          *(undefined4 *)(DAT_00861a80 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00862aa0);
  }
  return iVar4;
}


