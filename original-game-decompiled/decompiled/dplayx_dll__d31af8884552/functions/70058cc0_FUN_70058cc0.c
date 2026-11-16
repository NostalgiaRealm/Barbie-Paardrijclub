
/* ==== FUN_70058cc0 @ 70058cc0 ==== 
 * signature: undefined4 __cdecl FUN_70058cc0(int param_1, int param_2)
 * body: 70058cc0-70058dd5
 */

undefined4 __cdecl FUN_70058cc0(int param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_4;
  
  local_4 = 0;
  uVar5 = 0x80004005;
  if ((*(int *)(param_1 + 0x1c) == 0) || ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0)) {
    puVar4 = (undefined4 *)(param_1 + 0xb0);
  }
  else {
    iVar1 = FUN_700517d0(param_1,*(uint *)(param_2 + 8));
    if (iVar1 == 0) {
      return 0x88770096;
    }
    if (iVar1 == -1) {
      iVar1 = FUN_70051770(param_1,*(uint *)(param_2 + 8));
      if (iVar1 == 0) {
        return 0x80004005;
      }
      puVar4 = (undefined4 *)(iVar1 + 0x10);
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x60) + 0x10);
    }
  }
  iVar1 = FUN_7005a680(*(undefined4 *)(param_1 + 0x88),0x8003,0,0,&local_4);
  if (iVar1 != 0) {
    iVar1 = FUN_7005a6d0(local_4,*(int *)(param_2 + 0xc) + param_2,*(undefined4 *)(param_2 + 0x10),0
                        );
    if (iVar1 != 0) {
      pvVar2 = FUN_7005a7a0(local_4,*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) + param_2,
                            *(undefined4 *)(param_2 + 0x14),*puVar4,(LPCWSTR)0x0,0);
      if (pvVar2 == (LPVOID)0x0) {
        DVar3 = GetLastError();
        if (DVar3 == 0x80090006) {
          uVar5 = 0x878603e8;
        }
      }
      else {
        uVar5 = 0;
      }
    }
  }
  FUN_7005a6b0(local_4);
  return uVar5;
}


