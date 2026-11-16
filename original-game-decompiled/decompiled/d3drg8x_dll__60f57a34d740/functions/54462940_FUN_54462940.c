
/* ==== FUN_54462940 @ 54462940 ==== 
 * signature: undefined4 __cdecl FUN_54462940(uint param_1)
 * body: 54462940-544629e1
 */

undefined4 __cdecl FUN_54462940(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_54476b60 <= param_1) {
LAB_544629ce:
    piVar4 = FUN_544610b0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_54476b70 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_544629ce;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_54462e90(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_544629bf;
    puVar3 = FUN_544610c0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_544610b0();
  *piVar4 = 9;
LAB_544629bf:
  __unlock_fhandle(param_1);
  return uVar6;
}


