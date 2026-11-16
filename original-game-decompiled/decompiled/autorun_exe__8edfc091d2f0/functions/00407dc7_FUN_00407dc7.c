
/* ==== FUN_00407dc7 @ 00407dc7 ==== 
 * signature: undefined __cdecl FUN_00407dc7(UINT param_1, int param_2, int param_3)
 * body: 00407dc7-00407e5f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00407dc7(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0040f248 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0040f244 = 1;
  DAT_0040f240 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0040f750 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0040f74c - 4), DAT_0040f750 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0040f750 <= puVar1);
    }
    FUN_00407e60((undefined4 *)&DAT_0040e014,(undefined4 *)&DAT_0040e018);
  }
  FUN_00407e60((undefined4 *)&DAT_0040e01c,(undefined4 *)&DAT_0040e020);
  if (param_3 != 0) {
    return;
  }
  DAT_0040f248 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


