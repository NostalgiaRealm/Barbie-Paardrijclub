
/* ==== FUN_100012b6 @ 100012b6 ==== 
 * signature: undefined __cdecl FUN_100012b6(UINT param_1, int param_2, int param_3)
 * body: 100012b6-10001358
 */

void __cdecl FUN_100012b6(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_1000135b();
  if (DAT_100053c0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100053bc = 1;
  DAT_100053b8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100058d0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100058cc - 4), DAT_100058d0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100058d0 <= puVar1);
    }
    FUN_1000136d((undefined4 *)&DAT_10005014,(undefined4 *)&DAT_10005018);
  }
  FUN_1000136d((undefined4 *)&DAT_1000501c,(undefined4 *)&DAT_10005020);
  if (param_3 == 0) {
    DAT_100053c0 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_10001364();
  return;
}


