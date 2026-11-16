
/* ==== FUN_70021bf0 @ 70021bf0 ==== 
 * signature: int __cdecl FUN_70021bf0(int param_1)
 * body: 70021bf0-70021cdb
 */

int __cdecl FUN_70021bf0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  local_14 = 0x10;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  iVar2 = Ordinal_6(*(undefined4 *)(param_1 + 4),local_10,&local_14);
  if (iVar2 != -1) {
    iVar2 = FUN_70021b90((int)&stack0xffffffe4);
    if (iVar2 < 0) goto LAB_70021c37;
    piVar1 = (int *)(param_1 + 0x24);
    iVar2 = FUN_700239f0(param_1,piVar1,(undefined4 *)0x1);
    if (iVar2 < 0) goto LAB_70021c37;
    iVar2 = Ordinal_6(*piVar1,param_1 + 0x5c,&stack0xffffffe0);
    if (iVar2 != -1) {
      iVar2 = FUN_70023c20(*piVar1,&stack0xffffffe4,0x10);
      if (-1 < iVar2) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
        WaitForSingleObject(*(HANDLE *)(param_1 + 0x30),0xffffffff);
        CloseHandle(*(HANDLE *)(param_1 + 0x30));
        *(undefined4 *)(param_1 + 0x30) = 0;
        return 0;
      }
      goto LAB_70021c37;
    }
  }
  iVar2 = -0x7fffbffb;
  Ordinal_111();
LAB_70021c37:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return iVar2;
}


