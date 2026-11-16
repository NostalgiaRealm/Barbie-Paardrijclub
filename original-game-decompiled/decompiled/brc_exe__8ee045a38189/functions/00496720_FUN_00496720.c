
/* ==== FUN_00496720 @ 00496720 ==== 
 * signature: bool __stdcall FUN_00496720(void)
 * body: 00496720-00496725
 */

bool FUN_00496720(void)

{
  HANDLE hThread;
  int iVar1;
  
  hThread = GetCurrentThread();
  iVar1 = GetThreadPriority(hThread);
  return iVar1 == 0xf;
}


