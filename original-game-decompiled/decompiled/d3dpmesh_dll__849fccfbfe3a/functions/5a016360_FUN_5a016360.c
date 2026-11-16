
/* ==== FUN_5a016360 @ 5a016360 ==== 
 * signature: undefined4 __cdecl FUN_5a016360(uint param_1)
 * body: 5a016360-5a016401
 */

undefined4 __cdecl FUN_5a016360(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_5a01a7b0 <= param_1) {
LAB_5a0163ee:
    piVar4 = FUN_5a014b80();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_5a01a7c0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_5a0163ee;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_5a0168b0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_5a0163df;
    puVar3 = FUN_5a014b90();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_5a014b80();
  *piVar4 = 9;
LAB_5a0163df:
  __unlock_fhandle(param_1);
  return uVar6;
}


