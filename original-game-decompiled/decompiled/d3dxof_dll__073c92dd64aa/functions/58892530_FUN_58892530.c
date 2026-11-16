
/* ==== FUN_58892530 @ 58892530 ==== 
 * signature: undefined4 __cdecl FUN_58892530(uint param_1)
 * body: 58892530-588925cd
 */

undefined4 __cdecl FUN_58892530(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_5889fa00 <= param_1) {
LAB_588925bc:
    pDVar3 = FUN_5888e440();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_588925bc;
  FUN_58892490(param_1);
  if ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_58892440(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_588925ad;
    pDVar3 = FUN_5888e450();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_5888e440();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_588925ad:
  FUN_58892500(param_1);
  return uVar5;
}


