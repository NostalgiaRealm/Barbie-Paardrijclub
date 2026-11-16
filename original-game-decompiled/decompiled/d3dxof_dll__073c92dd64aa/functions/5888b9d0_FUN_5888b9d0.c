
/* ==== FUN_5888b9d0 @ 5888b9d0 ==== 
 * signature: undefined __stdcall FUN_5888b9d0(void)
 * body: 5888b9d0-5888ba56
 */

void FUN_5888b9d0(void)

{
  LONG LVar1;
  
  DAT_5889c0b8 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___XOF_INIT_EVENT___588982b0);
  LVar1 = InterlockedExchange((LONG *)&DAT_588982ac,0);
  if (LVar1 == 0) {
    if (DAT_5889c0b8 != (HANDLE)0x0) {
      WaitForSingleObject(DAT_5889c0b8,0xffffffff);
    }
    EnterCriticalSection(DAT_5889c56c);
  }
  else {
    DAT_5889c56c = (LPCRITICAL_SECTION)&DAT_5889c0c0;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_5889c0c0);
    EnterCriticalSection(DAT_5889c56c);
    if (DAT_5889c0b8 != (HANDLE)0x0) {
      SetEvent(DAT_5889c0b8);
    }
  }
  LeaveCriticalSection(DAT_5889c56c);
  return;
}


