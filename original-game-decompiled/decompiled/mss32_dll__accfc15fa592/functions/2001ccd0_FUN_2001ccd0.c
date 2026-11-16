
/* ==== FUN_2001ccd0 @ 2001ccd0 ==== 
 * signature: undefined __stdcall FUN_2001ccd0(void)
 * body: 2001ccd0-2001cd14
 */

void FUN_2001ccd0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  if (0 < *(int *)(DAT_2003e370 + 0x8a88)) {
    do {
      piVar1 = (int *)(*(int *)(DAT_2003e370 + 0x8a84) + iVar3);
      if (*piVar1 != 0) {
        FUN_2001cd20(piVar1,0);
      }
      iVar3 = iVar3 + 0xb0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(DAT_2003e370 + 0x8a88));
  }
  return;
}


