
/* ==== FUN_50047140 @ 50047140 ==== 
 * signature: undefined4 __cdecl FUN_50047140(uint param_1)
 * body: 50047140-500471e1
 */

undefined4 __cdecl FUN_50047140(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_50052b10 <= param_1) {
LAB_500471ce:
    piVar4 = FUN_50043e60();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_50052b20 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_500471ce;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_50047050(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_500471bf;
    puVar3 = FUN_50043e70();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_50043e60();
  *piVar4 = 9;
LAB_500471bf:
  __unlock_fhandle(param_1);
  return uVar6;
}


