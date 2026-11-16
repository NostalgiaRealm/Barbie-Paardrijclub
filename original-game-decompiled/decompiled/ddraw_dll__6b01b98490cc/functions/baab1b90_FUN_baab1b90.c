
/* ==== FUN_baab1b90 @ baab1b90 ==== 
 * signature: undefined __cdecl FUN_baab1b90(DWORD param_1)
 * body: baab1b90-baab1ba2
 */

void __cdecl FUN_baab1b90(DWORD param_1)

{
  HANDLE hProcess;
  
  hProcess = GetCurrentProcess();
  SetPriorityClass(hProcess,param_1);
  return;
}


