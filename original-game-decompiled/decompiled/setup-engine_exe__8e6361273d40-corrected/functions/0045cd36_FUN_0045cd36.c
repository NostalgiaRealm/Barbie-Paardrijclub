
/* ==== FUN_0045cd36 @ 0045cd36 ==== 
 * signature: undefined __register FUN_0045cd36(int param_1)
 * body: 0045cd36-0045cd37
 */

void FUN_0045cd36(int param_1)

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
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  HKEY pHStack_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  puStack_c = (undefined *)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar4 = 2;
  puVar3 = &DAT_0047cff0;
  do {
    phkResult = &pHStack_8;
    samDesired = 1;
    ulOptions = 0;
    uStack_20 = 0x45cf40;
    uStack_1c = 0xb;
    uStack_18 = DAT_0047f168;
    uStack_14 = 0xb;
    FUN_00407fa0(DelphiMetadata_0045cf38 + 0x44,&uStack_20,1,(int *)&puStack_10);
    lpSubKey = FUN_004037bc(puStack_10);
    LVar2 = RegOpenKeyExA((HKEY)*puVar3,lpSubKey,ulOptions,samDesired,phkResult);
    if (LVar2 == 0) {
      uVar5 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffbc;
      if ((DAT_0047f089 & 8) != 0) {
        FUN_0042dcbc(pHStack_8,"Inno Setup: App Path",(int *)(param_1 + 0x2a8));
      }
      if ((DAT_0047f089 & 0x20) != 0) {
        FUN_0042dcbc(pHStack_8,"Inno Setup: Icon Group",(int *)(param_1 + 0x2ac));
      }
      if ((DAT_0047f089 & 0x80) != 0) {
        FUN_0042dcbc(pHStack_8,"Inno Setup: Setup Type",(int *)(param_1 + 0x2b0));
        cVar1 = FUN_0042dcbc(pHStack_8,"Inno Setup: Selected Components",(int *)&puStack_c);
        if (cVar1 != '\0') {
          FUN_0040c910(*(int **)(param_1 + 0x2c0),puStack_c);
        }
        cVar1 = FUN_0042dcbc(pHStack_8,"Inno Setup: Deselected Components",(int *)&puStack_c);
        if (cVar1 != '\0') {
          FUN_0040c910(*(int **)(param_1 + 0x2c4),puStack_c);
        }
      }
      if ((DAT_0047f08a & 0x10) != 0) {
        cVar1 = FUN_0042dcbc(pHStack_8,"Inno Setup: Selected Tasks",(int *)&puStack_c);
        if (cVar1 != '\0') {
          FUN_0040c910(*(int **)(param_1 + 0x2c8),puStack_c);
        }
        cVar1 = FUN_0042dcbc(pHStack_8,"Inno Setup: Deselected Tasks",(int *)&puStack_c);
        if (cVar1 != '\0') {
          FUN_0040c910(*(int **)(param_1 + 0x2cc),puStack_c);
        }
      }
      if ((DAT_0047f08b & 8) != 0) {
        FUN_0042dcbc(pHStack_8,"Inno Setup: User Info: Name",(int *)(param_1 + 0x2b4));
        FUN_0042dcbc(pHStack_8,"Inno Setup: User Info: Organization",(int *)(param_1 + 0x2b8));
        FUN_0042dcbc(pHStack_8,"Inno Setup: User Info: Serial",(int *)(param_1 + 700));
      }
      *in_FS_OFFSET = uVar5;
      RegCloseKey(pHStack_8);
      return;
    }
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0045cf31;
  pcStack_34 = (code *)0x45cf29;
  FUN_004034a4((int *)&puStack_10,2);
  return;
}


