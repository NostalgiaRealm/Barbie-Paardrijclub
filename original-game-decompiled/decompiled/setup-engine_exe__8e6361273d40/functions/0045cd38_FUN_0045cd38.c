
/* ==== FUN_0045cd38 @ 0045cd38 ==== 
 * signature: undefined __register FUN_0045cd38(int param_1)
 * body: 0045cd38-0045cefd;0045cf05-0045cf29
 */

void FUN_0045cd38(int param_1)

{
  char cVar1;
  LPCSTR lpSubKey;
  LSTATUS LVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  DWORD ulOptions;
  undefined4 uVar5;
  REGSAM samDesired;
  HKEY *phkResult;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined *local_10;
  undefined *local_c;
  HKEY local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar4 = 2;
  puVar3 = &DAT_0047cff0;
  do {
    phkResult = &local_8;
    samDesired = 1;
    ulOptions = 0;
    local_20 = 0x45cf40;
    local_1c = 0xb;
    local_18 = DAT_0047f168;
    local_14 = 0xb;
    FUN_00407fa0(DelphiKnownData_0045cf38 + 0x44,&local_20,1,(int *)&local_10);
    lpSubKey = FUN_004037bc(local_10);
    LVar2 = RegOpenKeyExA((HKEY)*puVar3,lpSubKey,ulOptions,samDesired,phkResult);
    if (LVar2 == 0) {
      uVar5 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffbc;
      if ((DAT_0047f089 & 8) != 0) {
        FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0x50),(int *)(param_1 + 0x2a8));
      }
      if ((DAT_0047f089 & 0x20) != 0) {
        FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0x68),(int *)(param_1 + 0x2ac));
      }
      if ((DAT_0047f089 & 0x80) != 0) {
        FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0x80),(int *)(param_1 + 0x2b0));
        cVar1 = FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0x98),(int *)&local_c);
        if (cVar1 != '\0') {
          FUN_0040c910(*(int **)(param_1 + 0x2c0),local_c);
        }
        cVar1 = FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0xb8),(int *)&local_c);
        if (cVar1 != '\0') {
          FUN_0040c910(*(int **)(param_1 + 0x2c4),local_c);
        }
      }
      if ((DAT_0047f08a & 0x10) != 0) {
        cVar1 = FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0xdc),(int *)&local_c);
        if (cVar1 != '\0') {
          FUN_0040c910(*(int **)(param_1 + 0x2c8),local_c);
        }
        cVar1 = FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0xf8),(int *)&local_c);
        if (cVar1 != '\0') {
          FUN_0040c910(*(int **)(param_1 + 0x2cc),local_c);
        }
      }
      if ((DAT_0047f08b & 8) != 0) {
        FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0x118),(int *)(param_1 + 0x2b4));
        FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0x134),(int *)(param_1 + 0x2b8));
        FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0045cf38 + 0x158),(int *)(param_1 + 700));
      }
      *in_FS_OFFSET = uVar5;
      RegCloseKey(local_8);
      return;
    }
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0045cf31;
  pcStack_34 = (code *)0x45cf29;
  FUN_004034a4((int *)&local_10,2);
  return;
}


