
/* ==== FUN_2bf75afe @ 2bf75afe ==== 
 * signature: int __stdcall FUN_2bf75afe(void)
 * body: 2bf75afe-2bf75b74
 */

int FUN_2bf75afe(void)

{
  DWORD DVar1;
  
  if (DAT_2bf7da38 == 0) {
    DAT_2bf7da38 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_2bf7da58 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_2bf7da58 = 0;
    }
    if (DAT_2bf7da58 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d880);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da20);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7d898);
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_2bf7da40);
      DAT_2bf7da18 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
      if (DAT_2bf7da18 == (HANDLE)0x0) {
        return 0;
      }
    }
  }
  return DAT_2bf7da38;
}


