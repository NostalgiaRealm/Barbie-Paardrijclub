
/* ==== FUN_5888c790 @ 5888c790 ==== 
 * signature: undefined __cdecl FUN_5888c790(UINT param_1, int param_2, int param_3)
 * body: 5888c790-5888c841
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3dxof_dll__073c92dd64aa/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5888c790; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3dxof_dll__073c92dd64aa/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5888c790; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5888c790(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_5888c850();
  if (DAT_5889c134 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_5889c130 = 1;
  DAT_5889c12c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5889fa08 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_5889fa04 + -4), puVar1 = DAT_5889fa08, DAT_5889fa08 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_5889fa08;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_5888c870((undefined4 *)&DAT_58897014,(undefined4 *)&DAT_5889701c);
  }
  FUN_5888c870((undefined4 *)&DAT_58897020,(undefined4 *)&DAT_58897024);
  if (param_3 != 0) {
    FUN_5888c860();
    return;
  }
  DAT_5889c134 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


