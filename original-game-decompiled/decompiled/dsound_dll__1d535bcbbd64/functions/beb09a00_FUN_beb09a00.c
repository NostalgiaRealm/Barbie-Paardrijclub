
/* ==== FUN_beb09a00 @ beb09a00 ==== 
 * signature: undefined __fastcall FUN_beb09a00(int param_1)
 * body: beb09a00-beb09a43
 */

void __fastcall FUN_beb09a00(int param_1)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  iVar1 = *(int *)(param_1 + 0x3c) + -1;
  if (-1 < iVar1) {
    iVar1 = iVar1 * 8;
    do {
      piVar2 = (int *)(*(int *)(param_1 + 0x40) + iVar1);
      if (*piVar2 == -1) {
        SetEvent((HANDLE)piVar2[1]);
      }
      iVar1 = iVar1 + -8;
    } while (-1 < iVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  return;
}


