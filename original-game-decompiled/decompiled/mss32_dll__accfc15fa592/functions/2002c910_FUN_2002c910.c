
/* ==== FUN_2002c910 @ 2002c910 ==== 
 * signature: int __stdcall FUN_2002c910(void)
 * body: 2002c910-2002c982
 */

int FUN_2002c910(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_2003fab0) {
    iVar5 = 0xc;
    do {
      pFVar1 = *(FILE **)(DAT_2003eaac + iVar5);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83U) != 0) {
          iVar2 = FUN_20025660(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x4f < iVar5) {
          FUN_200275c0(*(LPVOID *)(DAT_2003eaac + iVar5));
          *(undefined4 *)(DAT_2003eaac + iVar5) = 0;
        }
      }
      iVar5 = iVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_2003fab0);
  }
  return iVar4;
}


