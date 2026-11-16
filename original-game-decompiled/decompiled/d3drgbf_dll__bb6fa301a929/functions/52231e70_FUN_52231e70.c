
/* ==== FUN_52231e70 @ 52231e70 ==== 
 * signature: undefined4 __cdecl FUN_52231e70(uint param_1)
 * body: 52231e70-52231f11
 */

undefined4 __cdecl FUN_52231e70(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_522493a0 <= param_1) {
LAB_52231efe:
    piVar4 = FUN_52231a80();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_522493b0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_52231efe;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_522323c0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_52231eef;
    puVar3 = FUN_52231a90();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_52231a80();
  *piVar4 = 9;
LAB_52231eef:
  __unlock_fhandle(param_1);
  return uVar6;
}


