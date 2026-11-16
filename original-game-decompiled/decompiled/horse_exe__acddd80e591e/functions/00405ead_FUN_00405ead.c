
/* ==== FUN_00405ead @ 00405ead ==== 
 * signature: undefined __cdecl FUN_00405ead(UINT param_1, int param_2, int param_3)
 * body: 00405ead-00405f45
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405ead(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0040fd0c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0040fd08 = 1;
  DAT_0040fd04 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004112f4 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004112f0 - 4), DAT_004112f4 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004112f4 <= puVar1);
    }
    FUN_00405f46((undefined4 *)&DAT_0040f01c,(undefined4 *)&DAT_0040f024);
  }
  FUN_00405f46((undefined4 *)&DAT_0040f028,(undefined4 *)&DAT_0040f030);
  if (param_3 != 0) {
    return;
  }
  DAT_0040fd0c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


