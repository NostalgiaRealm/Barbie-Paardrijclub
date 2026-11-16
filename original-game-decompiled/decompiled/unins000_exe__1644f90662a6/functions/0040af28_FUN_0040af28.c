
/* ==== FUN_0040af28 @ 0040af28 ==== 
 * signature: undefined __register FUN_0040af28(HMODULE param_1, LPCSTR param_2, undefined4 param_3, undefined * param_4, WCHAR param_5, undefined * param_6, undefined4 param_7, undefined4 param_8)
 * body: 0040af28-0040b0e5
 */

void FUN_0040af28(HMODULE param_1,LPCSTR param_2,undefined4 param_3,undefined *param_4,WCHAR param_5
                 ,undefined *param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  LPCSTR lpMultiByteStr;
  HRSRC hResInfo;
  HGLOBAL hResData;
  undefined4 *puVar3;
  uint uVar4;
  LPCWSTR pWVar5;
  undefined4 *in_FS_OFFSET;
  WCHAR *lpWideCharStr;
  int iVar6;
  undefined4 uStack_74;
  code *pcStack_70;
  code *pcStack_6c;
  WCHAR local_5c [32];
  uint local_1c;
  LPCWSTR local_18;
  byte *local_14;
  DWORD local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcStack_6c = (code *)0x40af40;
  local_8 = param_3;
  FUN_004034a0((int)param_6);
  pcStack_70 = thunk_FUN_00402ddc;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  local_c = 0;
  pcStack_6c = (code *)&stack0xfffffffc;
  cVar1 = FUN_00407cb4(param_6);
  if (cVar1 == '\0') {
    FUN_0040320c((int *)&param_6,0x40b120);
    param_5 = L'\b';
  }
  iVar6 = 0x1f;
  lpWideCharStr = local_5c;
  iVar2 = FUN_004032ec((int)param_6);
  lpMultiByteStr = FUN_004034b0(param_6);
  iVar2 = ImportThunk_00404bac(0,0,lpMultiByteStr,iVar2,lpWideCharStr,iVar6);
  local_5c[iVar2] = L'\0';
  hResInfo = ImportThunk_00404ab4(param_1,param_2,&DAT_00000005);
  if (hResInfo == (HRSRC)0x0) {
    *in_FS_OFFSET = uStack_74;
    pcStack_6c = FUN_0040b10a;
    pcStack_70 = (code *)0x40b102;
    FUN_00403178((int *)&param_6);
    return;
  }
  local_10 = ImportThunk_00404bec(param_1,hResInfo);
  local_14 = (byte *)FUN_0040258c(local_10 + 0x40);
  *in_FS_OFFSET = &stack0xffffff80;
  hResData = ImportThunk_00404b84(param_1,hResInfo);
  if (hResData == (HGLOBAL)0x0) {
    FUN_00402f34();
    FUN_0040b0ed();
    return;
  }
  puVar3 = ImportThunk_00404b8c(hResData);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00402f34();
    FUN_0040b0ed();
    return;
  }
  FUN_00402688(puVar3,(undefined4 *)local_14,local_10);
  if (((*local_14 & 0x40) != 0) && (local_5c[0] != L'\0')) {
    pWVar5 = (LPCWSTR)(local_14 + 0x12);
    iVar2 = 2;
    do {
      if (*pWVar5 == L'\xffff') {
        pWVar5 = pWVar5 + 2;
      }
      else {
        iVar6 = ImportThunk_00404c14(pWVar5);
        pWVar5 = pWVar5 + iVar6 + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = ImportThunk_00404c14(pWVar5);
    pWVar5[iVar2 + 1] = param_5;
    pWVar5 = pWVar5 + iVar2 + 1 + 1;
    local_1c = ImportThunk_00404c14(pWVar5);
    iVar2 = ImportThunk_00404c14(local_5c);
    uVar4 = iVar2 - local_1c;
    if (uVar4 != 0) {
      if ((uVar4 & 1) != 0) {
        if ((local_1c & 1) == 0) {
          uVar4 = uVar4 + 1;
        }
        else {
          uVar4 = uVar4 - 1;
        }
      }
      local_18 = pWVar5 + local_1c;
      FUN_00402688((undefined4 *)local_18,(undefined4 *)(local_18 + uVar4),
                   local_10 - ((int)local_18 - (int)local_14));
    }
    FUN_00402688((undefined4 *)local_5c,(undefined4 *)pWVar5,(iVar2 + 1) * 2);
  }
  local_c = (*(code *)param_4)();
  *in_FS_OFFSET = param_1;
  FUN_004025a4((int)local_14);
  return;
}


