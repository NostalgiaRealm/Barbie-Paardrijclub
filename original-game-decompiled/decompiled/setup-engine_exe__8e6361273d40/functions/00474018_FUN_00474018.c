
/* ==== FUN_00474018 @ 00474018 ==== 
 * signature: undefined __register FUN_00474018(HKEY param_1, undefined * param_2, int * param_3)
 * body: 00474018-0047413b
 */

void FUN_00474018(HKEY param_1,undefined *param_2,int *param_3)

{
  LPCSTR lpSubKey;
  LSTATUS LVar1;
  LPSTR lpName;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  uint *lpcchName;
  LPDWORD lpReserved;
  LPSTR lpClass;
  LPDWORD lpcchClass;
  PFILETIME lpftLastWriteTime;
  DWORD DVar4;
  undefined4 uVar5;
  REGSAM samDesired;
  HKEY *phkResult;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_24 [3];
  uint local_18;
  undefined4 *local_14;
  int local_10;
  HKEY local_c;
  undefined *local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_14 = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_8 = param_2;
  FUN_00403564(&local_10,(undefined4 *)0x0,0x200);
  phkResult = &local_c;
  samDesired = 8;
  DVar4 = 0;
  lpSubKey = FUN_004037bc(local_8);
  LVar1 = RegOpenKeyExA(param_1,lpSubKey,DVar4,samDesired,phkResult);
  if (LVar1 != 0) {
    *in_FS_OFFSET = uStack_3c;
    pcStack_34 = FUN_00474167;
    pcStack_38 = (code *)0x47415f;
    FUN_004034a4((int *)&local_14,2);
    return;
  }
  uVar5 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffb8;
  FUN_004358f4((int *)*param_3,param_3[1],0);
  DVar4 = 0;
  while( true ) {
    while( true ) {
      local_18 = FUN_004035f8(local_10);
      lpftLastWriteTime = (PFILETIME)0x0;
      lpcchClass = (LPDWORD)0x0;
      lpClass = (LPSTR)0x0;
      lpReserved = (LPDWORD)0x0;
      lpcchName = &local_18;
      lpName = (LPSTR)FUN_004037c8(&local_10);
      LVar1 = RegEnumKeyExA(local_c,DVar4,lpName,lpcchName,lpReserved,lpClass,lpcchClass,
                            lpftLastWriteTime);
      if (LVar1 != 0) break;
      FUN_004358f4((int *)*param_3,param_3[1],DVar4 + 1);
      puVar3 = (undefined4 *)FUN_004037c8(&local_10);
      FUN_00403564((int *)&local_14,puVar3,local_18);
      FUN_004415a8(param_3,DVar4,local_24);
      FUN_00434a60(local_24,local_14,extraout_ECX);
      DVar4 = DVar4 + 1;
    }
    if (LVar1 != 0xea) break;
    iVar2 = FUN_004035f8(local_10);
    FUN_00403564(&local_10,(undefined4 *)0x0,iVar2 * 2);
  }
  if (LVar1 != 0x103) {
    FUN_00403240();
    FUN_00474145();
    return;
  }
  *in_FS_OFFSET = uVar5;
  RegCloseKey(local_c);
  return;
}


