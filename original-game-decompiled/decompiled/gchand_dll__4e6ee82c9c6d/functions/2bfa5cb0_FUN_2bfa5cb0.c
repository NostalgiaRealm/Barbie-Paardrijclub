
/* ==== FUN_2bfa5cb0 @ 2bfa5cb0 ==== 
 * signature: undefined4 __cdecl FUN_2bfa5cb0(uint param_1)
 * body: 2bfa5cb0-2bfa5d51
 */

undefined4 __cdecl FUN_2bfa5cb0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_2bfb4aa0 <= param_1) {
LAB_2bfa5d3e:
    piVar4 = FUN_2bfa2dd0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_2bfb4ab0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_2bfa5d3e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_2bfa6160(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_2bfa5d2f;
    puVar3 = FUN_2bfa2de0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_2bfa2dd0();
  *piVar4 = 9;
LAB_2bfa5d2f:
  __unlock_fhandle(param_1);
  return uVar6;
}


