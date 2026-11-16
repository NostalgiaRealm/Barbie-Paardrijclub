
/* ==== FUN_00403720 @ 00403720 ==== 
 * signature: undefined4 __cdecl FUN_00403720(uint param_1)
 * body: 00403720-004037c1
 */

undefined4 __cdecl FUN_00403720(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_00407194 <= param_1) {
LAB_004037ae:
    piVar4 = FUN_00403c50();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_004071a0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_004037ae;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_00403d10(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_0040379f;
    puVar3 = FUN_00403c60();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_00403c50();
  *piVar4 = 9;
LAB_0040379f:
  __unlock_fhandle(param_1);
  return uVar6;
}


