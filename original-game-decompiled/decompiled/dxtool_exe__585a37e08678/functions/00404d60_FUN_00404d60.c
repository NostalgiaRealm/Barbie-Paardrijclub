
/* ==== FUN_00404d60 @ 00404d60 ==== 
 * signature: LPVOID __cdecl FUN_00404d60(int param_1, int param_2)
 * body: 00404d60-00404db1
 */

LPVOID __cdecl FUN_00404d60(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_1 * param_2;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_004092c0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_00407d0c == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = FUN_00404820(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}


