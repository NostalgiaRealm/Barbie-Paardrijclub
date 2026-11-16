
/* ==== FUN_522386b0 @ 522386b0 ==== 
 * signature: undefined4 __cdecl FUN_522386b0(uint param_1)
 * body: 522386b0-52238751
 */

undefined4 __cdecl FUN_522386b0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_52250dc0 <= param_1) {
LAB_5223873e:
    piVar4 = FUN_522382c0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_52250dd0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_5223873e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_52238c00(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_5223872f;
    puVar3 = FUN_522382d0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_522382c0();
  *piVar4 = 9;
LAB_5223872f:
  __unlock_fhandle(param_1);
  return uVar6;
}


