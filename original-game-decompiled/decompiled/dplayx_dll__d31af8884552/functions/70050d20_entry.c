
/* ==== entry @ 70050d20 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 70050d20-70051084
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  LONG LVar1;
  int iVar2;
  
  if (param_2 == 0) {
    EnterCriticalSection(DAT_70067d18);
    DAT_700676c0 = DAT_700676c0 + -1;
    if (DAT_700676c0 == 0) {
      FUN_70050cc0();
      FUN_7005ae30();
      if (DAT_70067d14 != (HANDLE)0x0) {
        CloseHandle(DAT_70067d14);
      }
      if (DAT_70067d10 != (HANDLE)0x0) {
        CloseHandle(DAT_70067d10);
      }
      if (DAT_70067d0c != (HANDLE)0x0) {
        CloseHandle(DAT_70067d0c);
      }
      if (DAT_70067d28 != (HANDLE)0x0) {
        CloseHandle(DAT_70067d28);
      }
      LeaveCriticalSection(DAT_70067d18);
      DeleteCriticalSection(DAT_70067d18);
      DeleteCriticalSection(DAT_70067d20);
      DeleteCriticalSection(DAT_70067d24);
      DeleteCriticalSection(DAT_70067d1c);
      DeleteCriticalSection(DAT_70067d08);
      FUN_70057c00(DAT_70067d18);
      FUN_70057c00(DAT_70067d20);
      FUN_70057c00(DAT_70067d24);
      FUN_70057c00(DAT_70067d1c);
      FUN_70057c00(DAT_70067d08);
      if (DAT_700676d8 != (HMODULE)0x0) {
        FreeLibrary(DAT_700676d8);
        DAT_700676d8 = (HMODULE)0x0;
      }
      FUN_7005a460();
      if (DAT_700676dc != (HMODULE)0x0) {
        FreeLibrary(DAT_700676dc);
        DAT_700676dc = (HMODULE)0x0;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_70067ce0);
      thunk_FUN_70048910();
      return 1;
    }
  }
  else {
    if (param_2 != 1) {
      return 1;
    }
    DisableThreadLibraryCalls(param_1);
    LVar1 = InterlockedExchange((LONG *)&DAT_700676c4,0);
    if (LVar1 != 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_70067ce0);
      iVar2 = thunk_FUN_700488e0();
      if (iVar2 == 0) {
        LeaveCriticalSection(DAT_70067d18);
        return 0;
      }
      DAT_70067d18 = (LPCRITICAL_SECTION)FUN_70057b90(0x18);
      if (DAT_70067d18 == (LPCRITICAL_SECTION)0x0) {
        return 0;
      }
      DAT_70067d20 = (LPCRITICAL_SECTION)FUN_70057b90(0x18);
      if (DAT_70067d20 == (LPCRITICAL_SECTION)0x0) {
        FUN_70057c00(DAT_70067d18);
        return 0;
      }
      DAT_70067d24 = (LPCRITICAL_SECTION)FUN_70057b90(0x18);
      if (DAT_70067d24 == (LPCRITICAL_SECTION)0x0) {
        FUN_70057c00(DAT_70067d18);
        FUN_70057c00(DAT_70067d20);
        return 0;
      }
      DAT_70067d1c = (LPCRITICAL_SECTION)FUN_70057b90(0x18);
      if (DAT_70067d1c == (LPCRITICAL_SECTION)0x0) {
        FUN_70057c00(DAT_70067d18);
        FUN_70057c00(DAT_70067d20);
        FUN_70057c00(DAT_70067d24);
        return 0;
      }
      DAT_70067d08 = (LPCRITICAL_SECTION)FUN_70057b90(0x18);
      if (DAT_70067d08 == (LPCRITICAL_SECTION)0x0) {
        FUN_70057c00(DAT_70067d18);
        FUN_70057c00(DAT_70067d20);
        FUN_70057c00(DAT_70067d24);
        FUN_70057c00(DAT_70067d1c);
        return 0;
      }
      DAT_70067d14 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      DAT_70067d10 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      DAT_70067d0c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      DAT_70067d28 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      InitializeCriticalSection(DAT_70067d18);
      InitializeCriticalSection(DAT_70067d20);
      InitializeCriticalSection(DAT_70067d24);
      InitializeCriticalSection(DAT_70067d1c);
      InitializeCriticalSection(DAT_70067d08);
    }
    EnterCriticalSection(DAT_70067d18);
    iVar2 = FUN_70044630();
    if (iVar2 != 0) {
      DAT_700676c8 = 0;
    }
    DAT_700676c0 = DAT_700676c0 + 1;
  }
  LeaveCriticalSection(DAT_70067d18);
  return 1;
}


