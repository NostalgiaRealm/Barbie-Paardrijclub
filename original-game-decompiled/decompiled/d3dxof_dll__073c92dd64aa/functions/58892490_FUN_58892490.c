
/* ==== FUN_58892490 @ 58892490 ==== 
 * signature: undefined __cdecl FUN_58892490(uint param_1)
 * body: 58892490-588924f4
 */

void __cdecl FUN_58892490(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_5889f900)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_5888de40(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_5888dec0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_5889f900)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}


