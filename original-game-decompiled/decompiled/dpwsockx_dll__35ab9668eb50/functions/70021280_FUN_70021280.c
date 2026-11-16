
/* ==== FUN_70021280 @ 70021280 ==== 
 * signature: bool __cdecl FUN_70021280(undefined4 * param_1)
 * body: 70021280-7002141a
 */

bool __cdecl FUN_70021280(undefined4 *param_1)

{
  HANDLE hEvent;
  HANDLE hHandle;
  HANDLE hFileMappingObject;
  undefined4 *lpBaseAddress;
  HANDLE hHandle_00;
  BOOL BVar1;
  
  hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DPHelpEvent___70026060);
  if (hEvent == (HANDLE)0x0) {
    return false;
  }
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DPHelpAckEvent___7002604c);
  if (hHandle == (HANDLE)0x0) {
    CloseHandle(hEvent);
    return false;
  }
  hFileMappingObject =
       CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0xe,
                          s___DPHelpShared___70026038);
  if (hFileMappingObject == (HANDLE)0x0) {
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return false;
  }
  lpBaseAddress = MapViewOfFile(hFileMappingObject,0xf001f,0,0,0);
  if (lpBaseAddress != (undefined4 *)0x0) {
    hHandle_00 = OpenMutexA(0x100000,0,s___DPHelpMutex___70026028);
    if (hHandle_00 != (HANDLE)0x0) {
      WaitForSingleObject(hHandle_00,0xffffffff);
      *lpBaseAddress = *param_1;
      lpBaseAddress[1] = param_1[1];
      lpBaseAddress[2] = param_1[2];
      *(undefined2 *)(lpBaseAddress + 3) = *(undefined2 *)(param_1 + 3);
      BVar1 = SetEvent(hEvent);
      if (BVar1 != 0) {
        WaitForSingleObject(hHandle,0xffffffff);
        *param_1 = *lpBaseAddress;
        param_1[1] = lpBaseAddress[1];
        param_1[2] = lpBaseAddress[2];
        *(undefined2 *)(param_1 + 3) = *(undefined2 *)(lpBaseAddress + 3);
      }
      ReleaseMutex(hHandle_00);
      CloseHandle(hHandle_00);
      CloseHandle(hEvent);
      CloseHandle(hHandle);
      UnmapViewOfFile(lpBaseAddress);
      CloseHandle(hFileMappingObject);
      return BVar1 != 0;
    }
    UnmapViewOfFile(lpBaseAddress);
    CloseHandle(hFileMappingObject);
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return false;
  }
  CloseHandle(hFileMappingObject);
  CloseHandle(hEvent);
  CloseHandle(hHandle);
  return false;
}


