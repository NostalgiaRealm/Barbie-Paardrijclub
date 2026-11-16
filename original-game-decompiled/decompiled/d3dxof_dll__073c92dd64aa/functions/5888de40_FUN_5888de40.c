
/* ==== FUN_5888de40 @ 5888de40 ==== 
 * signature: undefined __cdecl FUN_5888de40(int param_1)
 * body: 5888de40-5888deb5
 */

void __cdecl FUN_5888de40(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((&DAT_588986d0)[param_1] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_588908f0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_5888de40(0x11);
    if ((&DAT_588986d0)[param_1] == 0) {
      InitializeCriticalSection(lpCriticalSection);
      (&DAT_588986d0)[param_1] = lpCriticalSection;
    }
    else {
      FUN_58890490((undefined *)lpCriticalSection);
    }
    FUN_5888dec0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_588986d0)[param_1]);
  return;
}


