
/* ==== doexit @ 100013d0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 100013d0-1000147c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_10005160 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000515c = 1;
  DAT_10005158 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000745c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10007458 + -4), DAT_1000745c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000745c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10005014,(undefined4 *)&DAT_1000501c);
  }
  __initterm((undefined4 *)&DAT_10005020,(undefined4 *)&DAT_10005024);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_10005160 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


