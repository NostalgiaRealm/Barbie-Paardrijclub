
/* ==== FUN_5888aff0 @ 5888aff0 ==== 
 * signature: undefined4 __cdecl FUN_5888aff0(int param_1)
 * body: 5888aff0-5888b201
 */

undefined4 __cdecl FUN_5888aff0(int param_1)

{
  HANDLE hFile;
  undefined4 *puVar1;
  DWORD DVar2;
  DWORD DVar3;
  HANDLE hFile_00;
  int iVar4;
  int iVar5;
  DWORD local_88;
  DWORD local_84;
  undefined1 local_80 [128];
  
  hFile = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 1) {
    FUN_588858f0(hFile,0x37);
  }
  else if (iVar5 == 2) {
    FUN_5888a320(hFile,DAT_58898138);
    FUN_58885870(hFile,s_BINARY_RESOURCE_58898264);
  }
  else if (iVar5 == 3) {
    return 7;
  }
  local_84 = SetFilePointer(hFile,0,(PLONG)0x0,1);
  if (local_84 == 0xffffffff) {
    FUN_5888afc0(param_1);
    return 0x10;
  }
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_5888afc0(param_1);
      return 0;
    }
    iVar5 = 0;
    DVar2 = SetFilePointer(hFile,puVar1[1],(PLONG)0x0,0);
    DVar3 = local_84;
    if (DVar2 == 0xffffffff) {
      FUN_5888afc0(param_1);
      return 0x10;
    }
    FUN_58885950(hFile,local_84);
    FUN_58885950(hFile,0);
    DVar3 = SetFilePointer(hFile,DVar3,(PLONG)0x0,0);
    if (DVar3 == 0xffffffff) {
      FUN_5888afc0(param_1);
      return 0x10;
    }
    hFile_00 = CreateFileA((LPCSTR)*puVar1,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,
                           (HANDLE)0x0);
    if (hFile_00 == (HANDLE)0x0) break;
    iVar4 = ReadFile(hFile_00,local_80,0x80,&local_88,(LPOVERLAPPED)0x0);
    while ((iVar4 != 0 && (local_88 != 0))) {
      FUN_588858c0(hFile,local_88,local_80);
      iVar5 = iVar5 + local_88;
      iVar4 = ReadFile(hFile_00,local_80,0x80,&local_88,(LPOVERLAPPED)0x0);
    }
    CloseHandle(hFile_00);
    puVar1 = (undefined4 *)puVar1[2];
    local_84 = local_84 + iVar5;
  }
  FUN_5888afc0(param_1);
  return 0x10;
}


