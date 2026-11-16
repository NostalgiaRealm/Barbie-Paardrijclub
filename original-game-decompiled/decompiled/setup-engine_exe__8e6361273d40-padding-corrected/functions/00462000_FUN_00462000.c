
/* ==== FUN_00462000 @ 00462000 ==== 
 * signature: undefined __register FUN_00462000(undefined * param_1, undefined * param_2, char param_3)
 * body: 00462000-0046211b
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00462000(undefined *param_1,undefined *param_2,char param_3)

{
  char cVar1;
  LSTATUS LVar2;
  BYTE *lpData;
  LPCSTR pCVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 *in_FS_OFFSET;
  DWORD Reserved;
  DWORD dwType;
  int *piVar6;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_18 [3];
  int local_c;
  HKEY local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_c = 0;
  local_18[0] = 0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if (DAT_0047f143 == '\0') {
    LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,"Software\\Microsoft\\Windows\\CurrentVersion\\Fonts",
                          0,2,&local_8);
    if (LVar2 == 0) {
      iVar4 = FUN_004035f8((int)param_1);
      DVar5 = iVar4 + 1;
      lpData = FUN_004037bc(param_1);
      dwType = 1;
      Reserved = 0;
      pCVar3 = FUN_004037bc(param_2);
      RegSetValueExA(local_8,pCVar3,Reserved,dwType,lpData,DVar5);
      RegCloseKey(local_8);
    }
  }
  else {
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_0042d1c8(DelphiMetadata_0046212c + 8,param_2,param_1,(undefined *)0x0);
  }
  if (param_3 != '\0') {
    do {
      SetLastError(0);
      pCVar3 = FUN_004037bc(param_1);
      iVar4 = AddFontResourceA(pCVar3);
      if (iVar4 != 0) {
        SendNotifyMessageA((HWND)0xffff,0x1d,0,0);
        break;
      }
      DVar5 = GetLastError();
      piVar6 = &local_c;
      local_18[1] = 0x462174;
      FUN_004070ec(DVar5,local_18);
      local_18[2] = local_18[0];
      FUN_00454a28(0x2d,(int)(local_18 + 1),1,piVar6);
      cVar1 = FUN_00460b90(local_c,DAT_0047ec08);
    } while (cVar1 == '\0');
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00462123;
  pcStack_2c = (code *)0x462113;
  FUN_00403484(local_18);
  pcStack_2c = (code *)0x46211b;
  FUN_00403484(&local_c);
  return;
}


