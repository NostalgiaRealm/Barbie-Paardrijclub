
/* ==== FUN_2bfdae50 @ 2bfdae50 ==== 
 * signature: undefined4 __cdecl FUN_2bfdae50(uint param_1)
 * body: 2bfdae50-2bfdaef1
 */

undefined4 __cdecl FUN_2bfdae50(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_2bfeb1b0 <= param_1) {
LAB_2bfdaede:
    piVar4 = FUN_2bfd7f60();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_2bfeb1c0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_2bfdaede;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_2bfdb360(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_2bfdaecf;
    puVar3 = FUN_2bfd7f70();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_2bfd7f60();
  *piVar4 = 9;
LAB_2bfdaecf:
  __unlock_fhandle(param_1);
  return uVar6;
}


