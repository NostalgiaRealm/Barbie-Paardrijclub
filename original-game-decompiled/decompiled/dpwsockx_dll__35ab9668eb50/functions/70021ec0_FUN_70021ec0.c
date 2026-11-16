
/* ==== FUN_70021ec0 @ 70021ec0 ==== 
 * signature: undefined4 __cdecl FUN_70021ec0(int param_1)
 * body: 70021ec0-70021f2f
 */

undefined4 __cdecl FUN_70021ec0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_4;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (*(int *)(param_1 + 0x24) == -1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    return 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  FUN_700214a0(&local_4,0);
  iVar1 = Ordinal_19(*(undefined4 *)(param_1 + 0x24),&local_4,4,0);
  if (iVar1 == -1) {
    uVar2 = 0x80004005;
    Ordinal_111();
  }
  return uVar2;
}


