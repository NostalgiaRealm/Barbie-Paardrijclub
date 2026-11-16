
/* ==== doexit @ 0040cb80 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 0040cb80-0040cc2c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_0043c5c0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0043c5bc = 1;
  DAT_0043c5b8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004416d0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004416cc + -4), DAT_004416d0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004416d0 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_0043a084,(undefined4 *)&DAT_0043a08c);
  }
  __initterm((undefined4 *)&DAT_0043a090,(undefined4 *)&DAT_0043a094);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_0043c5c0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


