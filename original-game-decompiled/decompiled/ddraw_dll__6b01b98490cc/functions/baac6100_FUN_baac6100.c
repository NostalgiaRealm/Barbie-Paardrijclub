
/* ==== FUN_baac6100 @ baac6100 ==== 
 * signature: int __cdecl FUN_baac6100(int * param_1, int * param_2)
 * body: baac6100-baac620a
 */

int __cdecl FUN_baac6100(int *param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  HANDLE hDevice;
  int iStack_70;
  int iStack_6c;
  DWORD local_68;
  undefined4 auStack_64 [25];
  
  *param_2 = 0;
  iVar3 = *(int *)(*param_1 + 8);
  if (*(int *)(*(int *)(iVar3 + 4) + 0x5e8) == 0) {
    return -0x7fffbfff;
  }
  iVar1 = *(int *)(param_1[1] + -4);
  if (*(int *)(iVar1 + 0x24) == 0) {
    DVar2 = GetCurrentProcessId();
    hDevice = DAT_baad90f4;
    if (DVar2 == *(DWORD *)(iVar3 + 0x14)) {
      hDevice = *(HANDLE *)(*(int *)(*param_1 + 8) + 0x44);
    }
    if (hDevice != (HANDLE)0xffffffff) {
      iVar3 = FUN_baac5cd0(param_1);
      if (iVar3 == 0) {
        auStack_64[0] = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 8) + 4) + 0x5e8);
        iStack_70 = -0x7fffbffb;
        iStack_6c = 0;
        DeviceIoControl(hDevice,0x516,auStack_64,0x68,&iStack_70,8,&local_68,(LPOVERLAPPED)0x0);
        if ((iStack_70 == 0) && (iStack_6c != 0)) {
          *(int *)(iVar1 + 0x24) = iStack_6c;
          *param_2 = iStack_6c;
          *(undefined4 *)(iVar1 + 0x28) = 1;
          return 0;
        }
        iVar3 = -0x7fffbfff;
      }
      return iVar3;
    }
    return -0x7fffbfff;
  }
  *param_2 = *(int *)(iVar1 + 0x24);
  *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
  return 0;
}


