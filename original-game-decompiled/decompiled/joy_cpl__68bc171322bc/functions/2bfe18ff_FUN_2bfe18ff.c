
/* ==== FUN_2bfe18ff @ 2bfe18ff ==== 
 * signature: int __stdcall FUN_2bfe18ff(void)
 * body: 2bfe18ff-2bfe1975
 */

int FUN_2bfe18ff(void)

{
  DWORD DVar1;
  
  if (DAT_2bfe9fb8 == 0) {
    DAT_2bfe9fb8 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_2bfe9fd8 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_2bfe9fd8 = 0;
    }
    if (DAT_2bfe9fd8 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e00);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fa0);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9e18);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfe9fc0);
      DAT_2bfe9f98 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
      if (DAT_2bfe9f98 == (HANDLE)0x0) {
        return 0;
      }
    }
  }
  return DAT_2bfe9fb8;
}


