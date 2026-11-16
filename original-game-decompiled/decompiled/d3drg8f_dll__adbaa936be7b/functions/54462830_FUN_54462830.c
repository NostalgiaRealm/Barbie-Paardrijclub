
/* ==== FUN_54462830 @ 54462830 ==== 
 * signature: undefined4 __cdecl FUN_54462830(uint param_1)
 * body: 54462830-544628d1
 */

undefined4 __cdecl FUN_54462830(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_54476b60 <= param_1) {
LAB_544628be:
    piVar4 = FUN_54460fa0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_54476b70 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_544628be;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_54462d80(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_544628af;
    puVar3 = FUN_54460fb0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_54460fa0();
  *piVar4 = 9;
LAB_544628af:
  __unlock_fhandle(param_1);
  return uVar6;
}


