
/* ==== FUN_baac6010 @ baac6010 ==== 
 * signature: int __cdecl FUN_baac6010(int * param_1, int param_2)
 * body: baac6010-baac60f5
 */

int __cdecl FUN_baac6010(int *param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  HANDLE hDevice;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  DWORD local_4;
  
  iVar1 = *(int *)(*param_1 + 8);
  if (*(int *)(*(int *)(iVar1 + 4) + 0x5e8) == 0) {
    return 0;
  }
  DVar2 = GetCurrentProcessId();
  hDevice = DAT_baad90f4;
  if (DVar2 == *(DWORD *)(iVar1 + 0x14)) {
    hDevice = *(HANDLE *)(*(int *)(*param_1 + 8) + 0x44);
  }
  if (hDevice != (HANDLE)0xffffffff) {
    iVar1 = *(int *)(param_1[1] + -4);
    if (*(int *)(iVar1 + 0x24) == 0) {
      return 0;
    }
    if (param_2 == 0) {
      if ((*(int *)(iVar1 + 0x28) != 0) &&
         (iVar3 = *(int *)(iVar1 + 0x28) + -1, *(int *)(iVar1 + 0x28) = iVar3, iVar3 != 0)) {
        return 0;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
    local_c = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 8) + 4) + 0x5e8);
    local_8 = *(undefined4 *)(iVar1 + 0x24);
    local_10 = -0x7fffbffb;
    DeviceIoControl(hDevice,0x517,&local_c,8,&local_10,4,&local_4,(LPOVERLAPPED)0x0);
    if (local_10 == 0) {
      *(undefined4 *)(iVar1 + 0x24) = 0;
      local_10 = 0;
    }
    return local_10;
  }
  return -0x7fffbfff;
}


