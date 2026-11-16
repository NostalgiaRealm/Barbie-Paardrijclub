
/* ==== FUN_baac6950 @ baac6950 ==== 
 * signature: undefined4 __cdecl FUN_baac6950(int param_1)
 * body: baac6950-baac6a7e
 */

undefined4 __cdecl FUN_baac6950(int param_1)

{
  int iVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  DWORD DVar4;
  int local_24;
  DWORD local_20;
  CHAR local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x5e8) != 0) {
    if (*(int *)(iVar1 + 0x5ec) != 0) {
      lstrcpyA(local_1c,(LPCSTR)(iVar1 + 0x438));
      iVar1 = lstrcmpiA(local_1c,s_display_baad9230);
      if (iVar1 == 0) {
        lstrcpyA(local_1c,s_____Display1_baad96ac);
      }
      pvVar2 = CreateFileA(local_1c,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,0x800080,(HANDLE)0x0);
      if (pvVar2 != (HANDLE)0xffffffff) {
        local_10 = 0;
        local_c = 1;
        local_8 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x5ec);
        local_4 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x5e8);
        DeviceIoControl(pvVar2,0x10000001,&local_10,0x10,&local_24,4,&local_20,(LPOVERLAPPED)0x0);
        CloseHandle(pvVar2);
      }
    }
    DVar3 = GetCurrentProcessId();
    DVar4 = FUN_baac6f00();
    pvVar2 = DAT_baad90f4;
    if (DVar3 == DVar4) {
      pvVar2 = *(HANDLE *)(param_1 + 0x44);
    }
    local_24 = *(int *)(*(int *)(param_1 + 4) + 0x5e8);
    if ((pvVar2 != (HANDLE)0x0) && (local_24 != 0)) {
      DeviceIoControl(pvVar2,0x515,&local_24,4,&local_24,4,&local_20,(LPOVERLAPPED)0x0);
    }
    return 0;
  }
  return 0;
}


