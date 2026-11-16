
/* ==== FUN_00404fd0 @ 00404fd0 ==== 
 * signature: DWORD __cdecl FUN_00404fd0(uint param_1, LONG param_2, DWORD param_3)
 * body: 00404fd0-0040508b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00404fd0(uint param_1,LONG param_2,DWORD param_3)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  HANDLE hFile;
  DWORD DVar4;
  undefined *puVar5;
  
  if (param_1 < DAT_004092c4) {
    piVar1 = (int *)((int)&DAT_004092d0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) != 0) {
      hFile = (HANDLE)FUN_00404f10(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0040742c = 9;
        return 0xffffffff;
      }
      DVar4 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      puVar5 = (undefined *)0x0;
      if (DVar4 == 0xffffffff) {
        puVar5 = (undefined *)GetLastError();
      }
      if (puVar5 != (undefined *)0x0) {
        FUN_00404f60(puVar5);
        return 0xffffffff;
      }
      pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
      *pbVar3 = *pbVar3 & 0xfd;
      return DVar4;
    }
  }
  _DAT_0040742c = 9;
  _DAT_00407430 = 0;
  return 0xffffffff;
}


