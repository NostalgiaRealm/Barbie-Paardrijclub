
/* ==== FUN_baac6550 @ baac6550 ==== 
 * signature: undefined4 __cdecl FUN_baac6550(int * param_1, undefined4 * param_2)
 * body: baac6550-baac661f
 */

undefined4 __cdecl FUN_baac6550(int *param_1,undefined4 *param_2)

{
  int iVar1;
  DWORD DVar2;
  HANDLE hDevice;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [2];
  undefined4 local_8;
  DWORD local_4;
  
  *param_2 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (*(int *)(*(int *)(iVar1 + 4) + 0x5e8) == 0) {
    return 0x80004001;
  }
  DVar2 = GetCurrentProcessId();
  hDevice = DAT_baad90f4;
  if (DVar2 == *(DWORD *)(iVar1 + 0x14)) {
    hDevice = *(HANDLE *)(*(int *)(*param_1 + 8) + 0x44);
  }
  if (hDevice != (HANDLE)0xffffffff) {
    local_18 = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 8) + 4) + 0x5e8);
    local_14 = *(undefined4 *)(*(int *)(param_1[1] + -4) + 0x24);
    local_10[0] = -0x7fffbffb;
    DeviceIoControl(hDevice,0x51a,&local_18,8,local_10,0xc,&local_4,(LPOVERLAPPED)0x0);
    if (local_10[0] == 0) {
      *param_2 = local_8;
      return 0;
    }
    return 0x80004001;
  }
  return 0x80004001;
}


