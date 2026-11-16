
/* ==== FUN_00401820 @ 00401820 ==== 
 * signature: undefined __cdecl FUN_00401820(int param_1)
 * body: 00401820-004018ae
 */

void __cdecl FUN_00401820(int param_1)

{
  bool bVar1;
  int *piVar2;
  HANDLE hObject;
  DWORD local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  bVar1 = false;
  if (DAT_00406148 != (int *)0x0) {
    piVar2 = DAT_00406148;
    do {
      if (piVar2[1] == *(int *)(param_1 + 4)) {
        bVar1 = true;
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if ((!bVar1) && (piVar2 = (int *)FUN_00401b30(8), piVar2 != (int *)0x0)) {
    *piVar2 = (int)DAT_00406148;
    DAT_00406148 = piVar2;
    piVar2[1] = *(int *)(param_1 + 4);
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_004015e0,piVar2,0,&local_4);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
  return;
}


