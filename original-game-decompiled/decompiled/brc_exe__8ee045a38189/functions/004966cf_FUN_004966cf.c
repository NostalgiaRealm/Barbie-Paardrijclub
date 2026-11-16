
/* ==== FUN_004966cf @ 004966cf ==== 
 * signature: bool __stdcall FUN_004966cf(void)
 * body: 004966cf-004966cf
 */

bool FUN_004966cf(void)

{
  HANDLE hProcess;
  DWORD DVar1;
  
  hProcess = GetCurrentProcess();
  DVar1 = GetPriorityClass(hProcess);
  return DVar1 == 0x80;
}


