
/* ==== FUN_7000d650 @ 7000d650 ==== 
 * signature: int __stdcall FUN_7000d650(void)
 * body: 7000d650-7000d6bc
 */

int FUN_7000d650(void)

{
  LPCSTR lpProcName;
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  FUN_70001050();
  if (DAT_700103d0 == 0) {
    hModule = GetModuleHandleA("KERNEL32");
    if (hModule != (HMODULE)0x0) {
      iVar2 = 0;
      do {
        lpProcName = *(LPCSTR *)(DirectInputData_7000d4f0 + iVar2);
        if ((short)((uint)lpProcName >> 0x10) == 0) {
          pFVar1 = (FARPROC)FUN_7000d5c0((short *)hModule,(int)lpProcName);
        }
        else {
          pFVar1 = GetProcAddress(hModule,lpProcName);
        }
        *(int *)((int)&DAT_700103b0 + iVar2) = (int)pFVar1;
      } while ((*(int *)((int)&DAT_700103b0 + iVar2) != 0) && (iVar2 = iVar2 + 4, iVar2 < 0x24));
    }
  }
  FUN_70001060();
  return DAT_700103d0;
}


