
/* ==== FUN_004555a0 @ 004555a0 ==== 
 * signature: undefined __register FUN_004555a0(undefined * param_1, undefined1 param_2)
 * body: 004555a0-00455716
 */

void FUN_004555a0(undefined *param_1,undefined1 param_2)

{
  char cVar1;
  LSTATUS LVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined4 **ppuVar5;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  int local_38;
  int local_34 [2];
  undefined4 *local_2c;
  LPCSTR local_28;
  byte *local_24;
  undefined4 local_20;
  DWORD local_1c;
  undefined4 local_18;
  DWORD local_14;
  DWORD local_10;
  HKEY local_c;
  undefined1 local_5;
  
  puStack_48 = &stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  local_38 = 0;
  local_24 = (byte *)0x0;
  pcStack_4c = thunk_FUN_004030e8;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  local_5 = param_2;
  LVar2 = RegCreateKeyExA((HKEY)&DAT_80000002,
                          "Software\\Microsoft\\Windows\\CurrentVersion\\SharedDLLs",0,(LPSTR)0x0,0,
                          3,(LPSECURITY_ATTRIBUTES)0x0,&local_c,&local_10);
  if (LVar2 != 0) {
    ppuVar5 = &local_2c;
    FUN_004035b0(&local_38,PTR_s_HKEY_LOCAL_MACHINE_0047cf28);
    local_34[0] = local_38;
    local_34[1] = 0x45581c;
    FUN_00454a28(0x39,(int)local_34,1,(int *)ppuVar5);
    iVar3 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_2c);
    FUN_004031a0(iVar3);
  }
  local_28 = FUN_004037bc(param_1);
  local_18 = 0;
  local_20 = 4;
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffa4;
  LVar2 = RegQueryValueExA(local_c,local_28,(LPDWORD)0x0,&local_1c,(LPBYTE)0x0,&local_14);
  if (LVar2 == 0) {
    if (local_1c == 1) {
      cVar1 = FUN_0042dcbc(local_c,local_28,(int *)&local_24);
      if (cVar1 != '\0') {
        local_18 = FUN_0040711c(local_24);
        local_20 = 1;
      }
    }
    else if (local_1c == 3) {
      if ((0 < (int)local_14) && ((int)local_14 < 5)) {
        LVar2 = RegQueryValueExA(local_c,local_28,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_18,
                                 &local_14);
        if (LVar2 != 0) {
          FUN_0040925c();
        }
        local_20 = 3;
      }
    }
    else if (local_1c == 4) {
      local_14 = 4;
      LVar2 = RegQueryValueExA(local_c,local_28,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_18,
                               &local_14);
      if (LVar2 != 0) {
        FUN_0040925c();
      }
    }
  }
  *in_FS_OFFSET = uVar4;
  FUN_00455726();
  return;
}


