
/* ==== FUN_baab1b60 @ baab1b60 ==== 
 * signature: DWORD __stdcall FUN_baab1b60(void)
 * body: baab1b60-baab1b83
 */

DWORD FUN_baab1b60(void)

{
  HANDLE hProcess;
  DWORD DVar1;
  
  hProcess = GetCurrentProcess();
  DVar1 = GetPriorityClass(hProcess);
  SetPriorityClass(hProcess,0x80);
  return DVar1;
}


