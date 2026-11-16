
/* ==== FUN_54458f00 @ 54458f00 ==== 
 * signature: undefined4 __cdecl FUN_54458f00(uint param_1)
 * body: 54458f00-54458fa1
 */

undefined4 __cdecl FUN_54458f00(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_5445fee0 <= param_1) {
LAB_54458f8e:
    piVar4 = FUN_54458ad0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_5445fef0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_54458f8e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_54459410(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_54458f7f;
    puVar3 = FUN_54458ae0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_54458ad0();
  *piVar4 = 9;
LAB_54458f7f:
  __unlock_fhandle(param_1);
  return uVar6;
}


