
/* ==== FUN_0040a435 @ 0040a435 ==== 
 * signature: int __stdcall FUN_0040a435(void)
 * body: 0040a435-0040a48c
 */

int FUN_0040a435(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_004112e0) {
    do {
      pFVar1 = *(FILE **)(DAT_004102c0 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_00405fb2(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_004062df(*(LPVOID *)(DAT_004102c0 + iVar3 * 4));
          *(undefined4 *)(DAT_004102c0 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004112e0);
  }
  return iVar4;
}


