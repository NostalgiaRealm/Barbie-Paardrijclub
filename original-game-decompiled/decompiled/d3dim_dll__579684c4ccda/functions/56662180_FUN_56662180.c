
/* ==== FUN_56662180 @ 56662180 ==== 
 * signature: int __stdcall FUN_56662180(void)
 * body: 56662180-56662242
 */

int FUN_56662180(void)

{
  LSTATUS LVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar4;
  DWORD local_30;
  DWORD local_2c;
  int local_28 [2];
  HKEY local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_566800d0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc4;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_566810bc,&local_20);
  uVar3 = extraout_EDX;
  if (LVar1 == 0) {
    local_30 = 4;
    LVar1 = RegQueryValueExA(local_20,s_DisableMMX_566810b0,(LPDWORD)0x0,&local_2c,(LPBYTE)local_28,
                             &local_30);
    if (((LVar1 == 0) && (local_2c == 4)) && (local_28[0] != 0)) {
      RegCloseKey(local_20);
      iVar2 = 0;
      goto LAB_56662269;
    }
    RegCloseKey(local_20);
    uVar3 = extraout_EDX_00;
  }
  iVar2 = DAT_566810ac;
  if (DAT_566810ac < 0) {
    DAT_566810ac = 0;
    local_8 = 0;
    uVar4 = FUN_56662150(iVar2,uVar3);
    iVar2 = DAT_566810ac;
    if ((int)uVar4 != 0) {
      DAT_566810ac = 1;
      iVar2 = DAT_566810ac;
    }
  }
LAB_56662269:
  DAT_566810ac = iVar2;
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


