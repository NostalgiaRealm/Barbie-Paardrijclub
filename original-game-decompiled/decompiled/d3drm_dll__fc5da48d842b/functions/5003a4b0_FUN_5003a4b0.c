
/* ==== FUN_5003a4b0 @ 5003a4b0 ==== 
 * signature: undefined __stdcall FUN_5003a4b0(void)
 * body: 5003a4b0-5003a536
 */

void FUN_5003a4b0(void)

{
  LONG LVar1;
  
  DAT_50051900 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___REALITYLAB_INIT_EVENT___5004fbd8);
  LVar1 = InterlockedExchange((LONG *)&DAT_5004fbd4,0);
  if (LVar1 == 0) {
    if (DAT_50051900 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_50051900,0xffffffff);
    }
    EnterCriticalSection(DAT_50051a70);
  }
  else {
    DAT_50051a70 = (LPCRITICAL_SECTION)&DAT_500518e8;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_500518e8);
    EnterCriticalSection(DAT_50051a70);
    if (DAT_50051900 != (HANDLE)0x0) {
      SetEvent(DAT_50051900);
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return;
}


