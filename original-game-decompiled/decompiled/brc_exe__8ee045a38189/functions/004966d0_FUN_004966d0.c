
/* ==== FUN_004966d0 @ 004966d0 ==== 
 * signature: bool __stdcall FUN_004966d0(void)
 * body: 004966d0-004966d5
 */

bool FUN_004966d0(void)

{
  HANDLE hProcess;
  DWORD DVar1;
  
  hProcess = GetCurrentProcess();
  DVar1 = GetPriorityClass(hProcess);
  return DVar1 == 0x80;
}


