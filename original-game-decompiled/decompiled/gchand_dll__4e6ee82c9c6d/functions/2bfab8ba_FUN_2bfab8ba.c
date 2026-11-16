
/* ==== FUN_2bfab8ba @ 2bfab8ba ==== 
 * signature: int __stdcall FUN_2bfab8ba(void)
 * body: 2bfab8ba-2bfab930
 */

int FUN_2bfab8ba(void)

{
  DWORD DVar1;
  
  if (DAT_2bfb1d78 == 0) {
    DAT_2bfb1d78 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_2bfb1d98 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_2bfb1d98 = 0;
    }
    if (DAT_2bfb1d98 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bc0);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d60);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1bd8);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bfb1d80);
      DAT_2bfb1d58 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
      if (DAT_2bfb1d58 == (HANDLE)0x0) {
        return 0;
      }
    }
  }
  return DAT_2bfb1d78;
}


