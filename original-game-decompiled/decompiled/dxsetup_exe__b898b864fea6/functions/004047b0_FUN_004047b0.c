
/* ==== FUN_004047b0 @ 004047b0 ==== 
 * signature: undefined4 __cdecl FUN_004047b0(uint param_1)
 * body: 004047b0-00404851
 */

undefined4 __cdecl FUN_004047b0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_004082d4 <= param_1) {
LAB_0040483e:
    piVar4 = FUN_00402e00();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_004082e0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_0040483e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_00404d00(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_0040482f;
    puVar3 = FUN_00402e10();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_00402e00();
  *piVar4 = 9;
LAB_0040482f:
  __unlock_fhandle(param_1);
  return uVar6;
}


