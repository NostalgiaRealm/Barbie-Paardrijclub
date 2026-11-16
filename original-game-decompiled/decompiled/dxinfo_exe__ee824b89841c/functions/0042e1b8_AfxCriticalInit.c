
/* ==== AfxCriticalInit @ 0042e1b8 ==== 
 * signature: int __stdcall AfxCriticalInit(void)
 * body: 0042e1b8-0042e1f8
 * note: Library Function - Single Match  int __stdcall AfxCriticalInit(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxCriticalInit(void)
   
   Library: Visual Studio 1998 Release */

int AfxCriticalInit(void)

{
  DWORD DVar1;
  
  if (DAT_00440118 == 0) {
    DAT_00440118 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_004402b8 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_004402b8 = 0;
    }
    if (DAT_004402b8 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004402c0);
    }
  }
  return DAT_00440118;
}


