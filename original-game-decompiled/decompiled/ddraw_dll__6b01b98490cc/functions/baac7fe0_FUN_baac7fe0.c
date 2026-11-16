
/* ==== FUN_baac7fe0 @ baac7fe0 ==== 
 * signature: undefined4 __cdecl FUN_baac7fe0(undefined4 * param_1)
 * body: baac7fe0-baac8170
 */

undefined4 __cdecl FUN_baac7fe0(undefined4 *param_1)

{
  HANDLE hEvent;
  HANDLE hHandle;
  HANDLE hFileMappingObject;
  undefined4 *lpBaseAddress;
  HANDLE hHandle_00;
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DDHelpEvent___baad96f4);
  if (hEvent == (HANDLE)0x0) {
    return 0;
  }
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DDHelpAckEvent___baad96e0);
  if (hHandle == (HANDLE)0x0) {
    CloseHandle(hEvent);
    return 0;
  }
  hFileMappingObject =
       CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x170,
                          s___DDHelpShared___baad96cc);
  if (hFileMappingObject == (HANDLE)0x0) {
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return 0;
  }
  lpBaseAddress = MapViewOfFile(hFileMappingObject,0xf001f,0,0,0);
  if (lpBaseAddress == (undefined4 *)0x0) {
    CloseHandle(hFileMappingObject);
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return 0;
  }
  hHandle_00 = OpenMutexA(0x100000,0,s___DDHelpMutex___baad96bc);
  if (hHandle_00 == (HANDLE)0x0) {
    UnmapViewOfFile(lpBaseAddress);
    CloseHandle(hFileMappingObject);
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return 0;
  }
  WaitForSingleObject(hHandle_00,0xffffffff);
  puVar4 = param_1;
  puVar5 = lpBaseAddress;
  for (iVar2 = 0x5c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar3 = 0;
  lpBaseAddress[1] = DAT_baad9034;
  BVar1 = SetEvent(hEvent);
  if (BVar1 != 0) {
    WaitForSingleObject(hHandle,0xffffffff);
    puVar4 = lpBaseAddress;
    for (iVar2 = 0x5c; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    uVar3 = 1;
  }
  ReleaseMutex(hHandle_00);
  CloseHandle(hHandle_00);
  CloseHandle(hEvent);
  CloseHandle(hHandle);
  UnmapViewOfFile(lpBaseAddress);
  CloseHandle(hFileMappingObject);
  return uVar3;
}


