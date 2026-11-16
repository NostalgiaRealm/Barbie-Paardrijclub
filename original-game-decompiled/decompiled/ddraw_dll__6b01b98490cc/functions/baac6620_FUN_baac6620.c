
/* ==== FUN_baac6620 @ baac6620 ==== 
 * signature: undefined4 __cdecl FUN_baac6620(int param_1)
 * body: baac6620-baac6941
 */

undefined4 __cdecl FUN_baac6620(int param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hDevice;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  DWORD local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  undefined1 local_68 [4];
  CHAR local_64 [12];
  uint local_58 [2];
  undefined1 local_50 [4];
  int local_4c;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(*(int *)(param_1 + 4) + 0x5f0) == 0) ||
     (*(int *)(*(int *)(param_1 + 0x40) + 0x2c4) == 0)) {
    return 0x80004001;
  }
  lstrcpyA(local_64,(LPCSTR)(*(int *)(param_1 + 4) + 0x438));
  iVar2 = lstrcmpiA(local_64,s_display_baad9230);
  if (iVar2 == 0) {
    lstrcpyA(local_64,s_____Display1_baad96ac);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x5e8) = 0;
  hDevice = CreateFileA(local_64,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,0x800080,(HANDLE)0x0);
  if (hDevice == (HANDLE)0xffffffff) {
    return 0x80004001;
  }
  puVar5 = local_58;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  DeviceIoControl(hDevice,0x10000002,local_68,4,local_50,0x40,&local_7c,(LPOVERLAPPED)0x0);
  if (local_7c != 0x40) {
    CloseHandle(hDevice);
    return 0x80004001;
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + 0x5f0);
  local_58[1] = *(undefined4 *)(iVar2 + 0x13c);
  if ((*(uint *)(iVar2 + 0x14) & 0x10) != 0) {
    local_58[0] = local_58[0] | 2;
  }
  if ((*(uint *)(iVar2 + 0x14) & 0x20) != 0) {
    local_58[0] = local_58[0] | 4;
  }
  if ((*(uint *)(iVar1 + 4) & 4) == 0) {
    local_58[0] = local_58[0] | 8;
  }
  local_78 = -0x7fffbffb;
  DeviceIoControl(*(HANDLE *)(param_1 + 0x44),0x514,local_58,0x48,&local_78,0x10,&local_7c,
                  (LPOVERLAPPED)0x0);
  if (local_78 == 0) {
    if (local_6c == 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if ((local_4c == 0) || (local_44 == 0)) {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (local_38 == 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffb;
    }
    if (local_34 == 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffff7;
    }
    if (local_40 == 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
    }
    if (local_30 == 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xffffffdf;
    }
    if (local_2c == 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xffffffef;
    }
    if (local_28 == 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffeff;
    }
    if ((local_18 == 0) || (local_14 == 0)) {
      uVar4 = *(uint *)(iVar1 + 4);
      *(uint *)(iVar1 + 4) = uVar4 & 0xffffff7f;
      *(uint *)(iVar1 + 4) = uVar4 & 0xffffff3f;
    }
    if ((local_3c == 0) && ((*(uint *)(*(int *)(param_1 + 4) + 0x14) & 0x10) != 0)) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffd;
    }
    if ((local_30 == 0) || (local_2c == 0)) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffd;
    }
    if ((*(uint *)(iVar1 + 8) & 4) == 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffff9;
    }
    if ((*(uint *)(iVar1 + 4) & 2) == 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
    }
    iVar2 = 0;
    local_8 = local_70;
    local_4 = local_74;
    local_10 = 0xf;
    local_c = 1;
    DeviceIoControl(hDevice,0x10000001,&local_10,0x10,local_68,4,&local_7c,(LPOVERLAPPED)0x0);
    CloseHandle(hDevice);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x5e8) = local_74;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x5ec) = local_70;
    if ((((*(uint *)(iVar1 + 4) & 2) != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x5bc) != 0)) &&
       (uVar4 = 0, *(int *)(*(int *)(param_1 + 4) + 0x13c) != 0)) {
      do {
        piVar3 = (int *)(*(int *)(*(int *)(param_1 + 4) + 0x5bc) + iVar2);
        if ((piVar3 != (int *)0x0) && (*piVar3 == 0x48)) {
          piVar3[6] = piVar3[6] | 1;
          piVar3[8] = 10;
          if ((piVar3[6] & 0x200U) != 0) {
            piVar3[0xf] = 10;
          }
        }
        iVar2 = iVar2 + 0x48;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(*(int *)(param_1 + 4) + 0x13c));
    }
    return 0;
  }
  CloseHandle(hDevice);
  return 0x80004001;
}


