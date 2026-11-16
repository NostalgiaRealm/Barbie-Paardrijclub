
/* ==== FUN_70031fe0 @ 70031fe0 ==== 
 * signature: uint __cdecl FUN_70031fe0(int param_1)
 * body: 70031fe0-700320fb
 */

uint __cdecl FUN_70031fe0(int param_1)

{
  bool bVar1;
  int iVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  HANDLE hObject;
  DWORD DVar4;
  undefined3 extraout_var_00;
  uint uVar5;
  CHAR aCStack_c [3];
  char cStack_9;
  
  iVar2 = (**(code **)(param_1 + 0x60))(param_1);
  if (iVar2 != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar2 = param_1;
    pHVar3 = GetForegroundWindow();
    bVar1 = FUN_700322c0(DAT_70036004,pHVar3,iVar2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      uVar5 = 0x88770118;
      hObject = (HANDLE)0x0;
      goto LAB_70032026;
    }
    *(undefined4 *)(param_1 + 0x6c) = 1;
  }
  RtlMoveMemory(aCStack_c,&DAT_70036094,5);
  cStack_9 = cStack_9 + *(char *)(param_1 + 0x70);
  hObject = CreateFileA(aCStack_c,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x40000080,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    hObject = (HANDLE)0x0;
    DVar4 = GetLastError();
    if (DVar4 == 0) {
      uVar5 = 0;
    }
    else {
      DVar4 = GetLastError();
      uVar5 = DVar4 & 0xffff | 0x80070000;
    }
  }
  else {
    bVar1 = FUN_70032130(hObject,param_1 + 0x70);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0) {
        uVar5 = 0;
      }
      else {
        DVar4 = GetLastError();
        uVar5 = DVar4 & 0xffff | 0x80070000;
      }
    }
    else {
      uVar5 = (**(code **)(param_1 + 0x4c))(param_1,hObject);
      if (-1 < (int)uVar5) {
        return 0;
      }
    }
  }
LAB_70032026:
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  return uVar5;
}


