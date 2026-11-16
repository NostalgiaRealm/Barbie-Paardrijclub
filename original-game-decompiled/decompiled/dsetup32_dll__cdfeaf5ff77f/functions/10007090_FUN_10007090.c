
/* ==== FUN_10007090 @ 10007090 ==== 
 * signature: undefined4 __cdecl FUN_10007090(uint param_1)
 * body: 10007090-10007131
 */

undefined4 __cdecl FUN_10007090(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_1000b5f0 <= param_1) {
LAB_1000711e:
    piVar4 = FUN_10006ce0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_1000711e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_10006fa0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_1000710f;
    puVar3 = FUN_10006cf0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_10006ce0();
  *piVar4 = 9;
LAB_1000710f:
  __unlock_fhandle(param_1);
  return uVar6;
}


