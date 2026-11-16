
/* ==== FUN_7005ebc0 @ 7005ebc0 ==== 
 * signature: int __cdecl FUN_7005ebc0(int param_1, int param_2, DWORD param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 7005ebc0-7005ed2d
 */

int __cdecl
FUN_7005ebc0(int param_1,int param_2,DWORD param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  HANDLE hFileMappingObject;
  int *piVar2;
  _SECURITY_ATTRIBUTES local_434;
  WCHAR local_428 [532];
  
  iVar1 = FUN_7005e830(param_1,param_2,local_428);
  if (-1 < iVar1) {
    if ((*(uint *)(param_1 + 4) & 1) == 0) {
      hFileMappingObject = FUN_70044eb0(0xf001f,1,local_428);
    }
    else {
      local_434.nLength = 0xc;
      local_434.lpSecurityDescriptor = (LPVOID)0x0;
      local_434.bInheritHandle = 1;
      hFileMappingObject = FUN_70044e10((HANDLE)0xffffffff,&local_434,4,0,param_3,local_428);
      if (hFileMappingObject == (HANDLE)0x0) goto LAB_7005ec5d;
      GetLastError();
    }
    if (hFileMappingObject == (HANDLE)0x0) {
LAB_7005ec5d:
      GetLastError();
      return -0x7ff8fff2;
    }
    piVar2 = MapViewOfFile(hFileMappingObject,0xf001f,0,0,0);
    if (piVar2 == (int *)0x0) {
      GetLastError();
      CloseHandle(hFileMappingObject);
      return -0x7ff8fff2;
    }
    if (param_2 != 1) {
      if ((*(uint *)(param_1 + 4) & 1) == 0) {
        if (*piVar2 == -0x1120532) {
          piVar2[3] = piVar2[3] | 2;
        }
        else {
          piVar2[1] = 0x1c;
          piVar2[2] = 0x1c;
          piVar2[3] = 2;
          piVar2[4] = 0;
          piVar2[5] = param_3;
          piVar2[6] = param_3 - 0x1c;
        }
      }
      else {
        *piVar2 = -0x1120532;
        piVar2[1] = 0x1c;
        piVar2[2] = 0x1c;
        piVar2[3] = 1;
        piVar2[4] = 0;
        piVar2[5] = param_3;
        piVar2[6] = param_3 - 0x1c;
      }
    }
    *param_4 = hFileMappingObject;
    *param_5 = piVar2;
    iVar1 = 0;
  }
  return iVar1;
}


