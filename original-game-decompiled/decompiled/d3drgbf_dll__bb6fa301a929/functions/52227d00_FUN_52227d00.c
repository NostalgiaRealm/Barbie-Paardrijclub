
/* ==== FUN_52227d00 @ 52227d00 ==== 
 * signature: undefined4 __stdcall FUN_52227d00(void)
 * body: 52227d00-52227e41
 */

undefined4 FUN_52227d00(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int local_4;
  
  iVar1 = (*RLDDIMalloc)(&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (*RLDDIMalloc)(unaff_ESI,local_4 * 0x14);
  if (iVar1 != 0) {
    (*RLDDIFree)(0x430);
    return 0;
  }
  iRam00000434 = local_4;
  uRam00000844 = 0;
  uRam00000850 = 0;
  uRam00000848 = 0;
  uRam0000084c = 0;
  uRam00000438 = 0;
  piRam0000043c = (int *)0x0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined4 *)(iVar1 + 0x440) = 0;
    iVar1 = iVar2;
  } while (iVar2 < 0x404);
  if (-1 < local_4 + -1) {
    iVar1 = (local_4 + -1) * 0x14;
    do {
      *(undefined4 *)(iRam00000430 + 0x10 + iVar1) = 1;
      *(undefined4 *)(iRam00000430 + 8 + iVar1) = 1;
      *(int **)(iRam00000430 + 4 + iVar1) = piRam0000043c;
      if (*(int *)(iRam00000430 + 4 + iVar1) != 0) {
        *piRam0000043c = iRam00000430 + 4 + iVar1;
      }
      piRam0000043c = (int *)(iRam00000430 + iVar1);
      iVar1 = iVar1 + -0x14;
      *(undefined4 *)(iRam00000430 + 0x14 + iVar1) = 0x43c;
    } while (-1 < iVar1);
  }
  uRam00000854 = 0x430;
  pcRam00000858 = FUN_52227f00;
  pcRam0000085c = FUN_522280b0;
  return 0x430;
}


