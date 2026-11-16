
/* ==== FUN_2001d5a5 @ 2001d5a5 ==== 
 * signature: undefined __fastcall FUN_2001d5a5(int param_1)
 * body: 2001d5a5-2001d5af
 */

void __fastcall FUN_2001d5a5(int param_1)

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
        if ((*(char *)((int)piVar1 + 0x11) == *(char *)(param_1 + 1)) &&
           (*(char *)(param_1 + 2) == *(char *)((int)piVar1 + 0x12))) {
          FUN_2001cd20(piVar1,0);
        }
      }
      iVar3 = iVar3 + 0xb0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(DAT_2003e370 + 0x8a88));
  }
  return;
}


