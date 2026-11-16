
/* ==== FUN_5888b210 @ 5888b210 ==== 
 * signature: undefined4 __cdecl FUN_5888b210(int param_1, LPCSTR param_2, uint * param_3, LPCSTR param_4, LPCVOID param_5, uint param_6)
 * body: 5888b210-5888b3e9
 */

undefined4 __cdecl
FUN_5888b210(int param_1,LPCSTR param_2,uint *param_3,LPCSTR param_4,LPCVOID param_5,uint param_6)

{
  HANDLE hFile;
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD DVar4;
  int *piVar5;
  int local_4;
  
  hFile = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 1) {
    FUN_5888b7c0(hFile,param_1);
    FUN_588858f0(hFile,10);
    FUN_588858f0(hFile,0x36);
    FUN_5888a4c0(hFile,param_2);
    if (param_3 != (uint *)0x0) {
      FUN_5888a500(hFile,param_3);
    }
    FUN_588858f0(hFile,0xb);
  }
  else if (iVar1 == 2) {
    FUN_5888a320(hFile,DAT_58898138);
    FUN_58885870(hFile,s___BINARY_58898280);
    if (param_2 != (LPCSTR)0x0) {
      FUN_58885870(hFile,&DAT_5889827c);
    }
    if (param_3 == (uint *)0x0) {
      FUN_58885870(hFile,&DAT_58898208);
    }
    else {
      FUN_5888a560(hFile);
      FUN_58885870(hFile,&DAT_58898278);
    }
  }
  else if (iVar1 == 3) {
    return 7;
  }
  if (param_4 == (LPCSTR)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = lstrlenA(param_4);
  }
  FUN_588858f0(hFile,0xfe);
  DVar3 = SetFilePointer(hFile,0,(PLONG)0x0,1);
  if (DVar3 != 0xffffffff) {
    FUN_58885950(hFile,0);
    FUN_58885950(hFile,0);
    FUN_58885950(hFile,param_6);
    FUN_58885950(hFile,0);
    FUN_588858f0(hFile,uVar2);
    if (uVar2 != 0) {
      FUN_588858c0(hFile,uVar2,param_4);
    }
    DVar4 = FUN_5888b3f0(param_1,param_5,param_6,&local_4);
    if (-1 < (int)DVar4) {
      piVar5 = (int *)(param_1 + 0x3c);
      *(DWORD *)(local_4 + 4) = DVar3;
      for (iVar1 = *piVar5; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
        iVar1 = *piVar5;
        piVar5 = (int *)(iVar1 + 8);
      }
      *piVar5 = local_4;
      return 0;
    }
    return 0x10;
  }
  return 0x10;
}


