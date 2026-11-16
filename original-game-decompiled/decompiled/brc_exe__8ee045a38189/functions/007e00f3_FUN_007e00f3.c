
/* ==== FUN_007e00f3 @ 007e00f3 ==== 
 * signature: undefined __cdecl FUN_007e00f3(UINT param_1, int param_2, int param_3)
 * body: 007e00f3-007e018b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_007e00f3(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_008615c8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_008615c4 = 1;
  DAT_008615c0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00862bd0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00862bcc - 4), DAT_00862bd0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00862bd0 <= puVar1);
    }
    FUN_007e018c((undefined4 *)&DAT_008000b0,(undefined4 *)&DAT_008000b8);
  }
  FUN_007e018c((undefined4 *)&DAT_008000bc,(undefined4 *)&DAT_008000c4);
  if (param_3 != 0) {
    return;
  }
  DAT_008615c8 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


