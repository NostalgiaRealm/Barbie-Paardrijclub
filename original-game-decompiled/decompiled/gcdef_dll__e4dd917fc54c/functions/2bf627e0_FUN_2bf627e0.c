
/* ==== FUN_2bf627e0 @ 2bf627e0 ==== 
 * signature: int * __stdcall FUN_2bf627e0(void)
 * body: 2bf627e0-2bf628ce
 */

int * FUN_2bf627e0(void)

{
  int *piVar1;
  HBRUSH pHVar2;
  UINT UVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  piVar1 = (int *)FUN_2bf61030(0xa0);
  if (piVar1 == (int *)0x0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79750 + 4);
    return (int *)0x0;
  }
  FUN_2bf62b80(piVar1);
  FUN_2bf63460((int)piVar1);
  pHVar2 = CreateSolidBrush(0xff);
  piVar1[0x21] = (int)pHVar2;
  pHVar2 = CreateSolidBrush(0x80);
  piVar1[0x22] = (int)pHVar2;
  FUN_2bf62510((int)piVar1);
  UVar3 = joyGetNumDevs();
  if (UVar3 != 0) {
    iVar4 = FUN_2bf61030(UVar3 * 0x140);
    piVar1[0x25] = iVar4;
    if (iVar4 != 0) {
      iVar4 = 0;
      if (0 < (int)UVar3) {
        iVar6 = 0;
        do {
          *(int *)(piVar1[0x25] + 0x138 + iVar6) = iVar4;
          iVar4 = iVar4 + 1;
          *(int **)(piVar1[0x25] + iVar6) = piVar1;
          piVar5 = (int *)(piVar1[0x25] + iVar6);
          iVar6 = iVar6 + 0x140;
          FUN_2bf628d0(piVar5);
        } while (iVar4 < (int)UVar3);
      }
      return piVar1;
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}


