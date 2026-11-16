
/* ==== FUN_00455854 @ 00455854 ==== 
 * signature: undefined __register FUN_00455854(undefined * param_1)
 * body: 00455854-004559de
 */

void FUN_00455854(undefined *param_1)

{
  char cVar1;
  LSTATUS LVar2;
  int iVar3;
  LPCSTR pCVar4;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  LPDWORD pDVar5;
  LPDWORD pDVar6;
  DWORD *pDVar7;
  DWORD *lpType;
  undefined4 uVar8;
  LPBYTE pBVar9;
  undefined4 **ppuVar10;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  int local_38;
  int local_34 [2];
  undefined4 *local_2c;
  byte *local_28;
  DWORD local_24;
  DWORD local_20 [3];
  undefined4 local_14;
  HKEY local_10;
  undefined1 local_9;
  undefined *local_8;
  
  pcStack_48 = (code *)&stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  local_38 = 0;
  local_28 = (byte *)0x0;
  pcStack_4c = thunk_FUN_004030e8;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  local_9 = 0;
  local_8 = param_1;
  LVar2 = RegCreateKeyExA((HKEY)&DAT_80000002,
                          "Software\\Microsoft\\Windows\\CurrentVersion\\SharedDLLs",0,(LPSTR)0x0,0,
                          3,(LPSECURITY_ATTRIBUTES)0x0,&local_10,&local_24);
  if (LVar2 != 0) {
    ppuVar10 = &local_2c;
    FUN_004035b0(&local_38,PTR_s_HKEY_LOCAL_MACHINE_0047cf28);
    local_34[0] = local_38;
    local_34[1] = 0x455af4;
    FUN_00454a28(0x39,(int)local_34,1,(int *)ppuVar10);
    iVar3 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_2c);
    FUN_004031a0(iVar3);
  }
  pDVar7 = local_20;
  pBVar9 = (LPBYTE)0x0;
  lpType = local_20 + 2;
  pDVar6 = (LPDWORD)0x0;
  pCVar4 = FUN_004037bc(local_8);
  LVar2 = RegQueryValueExA(local_10,pCVar4,pDVar6,lpType,pBVar9,pDVar7);
  if (LVar2 == 0) {
    local_14 = 2;
    local_20[1] = 4;
    uVar8 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffa4;
    if (local_20[2] == 1) {
      cVar1 = FUN_0042dcbc(local_10,pCVar4,(int *)&local_28);
      if (cVar1 != '\0') {
        local_14 = FUN_0040711c(local_28);
        local_20[1] = 1;
      }
    }
    else if (local_20[2] == 3) {
      if ((0 < (int)local_20[0]) && ((int)local_20[0] < 5)) {
        pDVar7 = local_20;
        pBVar9 = (LPBYTE)&local_14;
        pDVar5 = (LPDWORD)0x0;
        pDVar6 = (LPDWORD)0x0;
        pCVar4 = FUN_004037bc(local_8);
        LVar2 = RegQueryValueExA(local_10,pCVar4,pDVar6,pDVar5,pBVar9,pDVar7);
        if (LVar2 != 0) {
          FUN_0040925c();
        }
        local_20[1] = 3;
      }
    }
    else if (local_20[2] == 4) {
      local_20[0] = 4;
      pDVar7 = local_20;
      pBVar9 = (LPBYTE)&local_14;
      pDVar5 = (LPDWORD)0x0;
      pDVar6 = (LPDWORD)0x0;
      pCVar4 = FUN_004037bc(local_8);
      LVar2 = RegQueryValueExA(local_10,pCVar4,pDVar6,pDVar5,pBVar9,pDVar7);
      if (LVar2 != 0) {
        FUN_0040925c();
      }
    }
    *in_FS_OFFSET = uVar8;
    FUN_004559f0();
    return;
  }
  RegCloseKey(local_10);
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_00455aaa;
  pcStack_4c = (code *)0x455a95;
  FUN_00403484(&local_38);
  pcStack_4c = (code *)0x455aa2;
  FUN_004034a4((int *)&local_2c,2);
  return;
}


