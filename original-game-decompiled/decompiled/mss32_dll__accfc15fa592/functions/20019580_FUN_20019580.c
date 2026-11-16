
/* ==== FUN_20019580 @ 20019580 ==== 
 * signature: DWORD __fastcall FUN_20019580(int param_1, int param_2, int * param_3)
 * body: 20019580-200196b8
 */

DWORD __fastcall FUN_20019580(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  DWORD nNumberOfBytesToRead;
  undefined4 *puVar4;
  DWORD local_4;
  
  nNumberOfBytesToRead = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x6c);
  if ((int)*(DWORD *)(param_1 + 0x24) < (int)nNumberOfBytesToRead) {
    nNumberOfBytesToRead = *(DWORD *)(param_1 + 0x24);
  }
  local_4 = *(int *)(param_1 + 0x20) - *param_3;
  if ((int)local_4 < (int)nNumberOfBytesToRead) {
    nNumberOfBytesToRead = local_4;
  }
  if (nNumberOfBytesToRead == 0) {
    local_4 = 0;
  }
  else {
    ReadFile(*(HANDLE *)(param_1 + 4),(LPVOID)(*(int *)(param_1 + 8 + param_2 * 4) + *param_3),
             nNumberOfBytesToRead,&local_4,(LPOVERLAPPED)0x0);
  }
  *(DWORD *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + local_4;
  *param_3 = *param_3 + local_4;
  if (local_4 != nNumberOfBytesToRead) {
    *(undefined4 *)(param_1 + 0x74) = 1;
  }
  if (*(int *)(param_1 + 0x6c) == *(int *)(param_1 + 0x50)) {
    if (*(int *)(param_1 + 0x70) == 1) {
      *(undefined4 *)(param_1 + 0x84) = 1;
    }
    else {
      if ((*(uint *)(param_1 + 0x48) & 4) != 0) {
        if (*(int *)(param_1 + 0x5c) == -1) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
        }
        uVar3 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x5c);
        uVar1 = *(int *)(param_1 + 0x20) - *param_3;
        if ((int)uVar1 < (int)uVar3) {
          uVar3 = uVar1;
        }
        puVar4 = (undefined4 *)(*param_3 + *(int *)(param_1 + 8 + param_2 * 4));
        for (uVar1 = uVar3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        for (uVar1 = uVar3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *(undefined1 *)puVar4 = 0;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        local_4 = local_4 + uVar3;
        *param_3 = *param_3 + uVar3;
        iVar2 = *(int *)(param_1 + 0x5c) + uVar3;
        *(int *)(param_1 + 0x5c) = iVar2;
        if (*(int *)(param_1 + 0x58) != iVar2) {
          return local_4;
        }
      }
      if (*(int *)(param_1 + 0x70) != 0) {
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
      }
      *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      SetFilePointer(*(HANDLE *)(param_1 + 4),*(LONG *)(param_1 + 0x68),(PLONG)0x0,0);
    }
  }
  return local_4;
}


