
/* ==== FUN_200289c0 @ 200289c0 ==== 
 * signature: undefined __cdecl FUN_200289c0(UINT param_1, int param_2, int param_3)
 * body: 200289c0-20028a62
 */

void __cdecl FUN_200289c0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_2003c828 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_2003c824 = 1;
  DAT_2003c820 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_2003fbcc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_2003fbc8 + -4), DAT_2003fbcc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_2003fbcc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_20034014,(undefined4 *)&DAT_2003401c);
  }
  __initterm((undefined4 *)&DAT_20034020,(undefined4 *)&DAT_20034024);
  if (param_3 == 0) {
    DAT_2003c828 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


