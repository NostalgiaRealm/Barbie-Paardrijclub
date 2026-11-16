
/* ==== FUN_544628c0 @ 544628c0 ==== 
 * signature: undefined4 __cdecl FUN_544628c0(uint param_1)
 * body: 544628c0-54462961
 */

undefined4 __cdecl FUN_544628c0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_5446bb20 <= param_1) {
LAB_5446294e:
    piVar4 = FUN_54461030();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_5446bb30 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_5446294e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_54462e10(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_5446293f;
    puVar3 = FUN_54461040();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_54461030();
  *piVar4 = 9;
LAB_5446293f:
  __unlock_fhandle(param_1);
  return uVar6;
}


