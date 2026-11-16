
/* ==== FUN_baac6210 @ baac6210 ==== 
 * signature: uint __cdecl FUN_baac6210(int * param_1)
 * body: baac6210-baac62f2
 */

uint __cdecl FUN_baac6210(int *param_1)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  HANDLE hDevice;
  int iStack_74;
  DWORD DStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  
  iVar1 = *(int *)(*param_1 + 8);
  if (*(int *)(*(int *)(iVar1 + 4) + 0x5e8) == 0) {
    return 0x80004001;
  }
  iVar2 = *(int *)(param_1[1] + -4);
  if (*(int *)(iVar2 + 0x24) != 0) {
    DVar3 = GetCurrentProcessId();
    hDevice = DAT_baad90f4;
    if (DVar3 == *(DWORD *)(iVar1 + 0x14)) {
      hDevice = *(HANDLE *)(*(int *)(*param_1 + 8) + 0x44);
    }
    if (hDevice != (HANDLE)0xffffffff) {
      uVar4 = FUN_baac5cd0(param_1);
      if (uVar4 == 0) {
        uStack_6c = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 8) + 4) + 0x5e8);
        local_68 = *(undefined4 *)(iVar2 + 0x24);
        iStack_74 = -0x7fffbffb;
        DeviceIoControl(hDevice,0x518,&uStack_6c,0x70,&iStack_74,4,&DStack_70,(LPOVERLAPPED)0x0);
        uVar4 = (iStack_74 == 0) - 1 & 0x80004001;
      }
      return uVar4;
    }
    return 0x80004001;
  }
  return 0x80004005;
}


