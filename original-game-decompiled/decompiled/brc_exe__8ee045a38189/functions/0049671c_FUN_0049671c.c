
/* ==== FUN_0049671c @ 0049671c ==== 
 * signature: bool __stdcall FUN_0049671c(void)
 * body: 0049671c-0049671f
 */

bool FUN_0049671c(void)

{
  HANDLE hThread;
  int iVar1;
  
  hThread = GetCurrentThread();
  iVar1 = GetThreadPriority(hThread);
  return iVar1 == 0xf;
}


