
/* ==== FUN_588925d0 @ 588925d0 ==== 
 * signature: int __cdecl FUN_588925d0(uint param_1, char * param_2, uint param_3)
 * body: 588925d0-58892641
 */

int __cdecl FUN_588925d0(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_5889fa00) &&
     ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_58892490(param_1);
    iVar1 = FUN_58892650(param_1,param_2,param_3);
    FUN_58892500(param_1);
    return iVar1;
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 9;
  pDVar2 = FUN_5888e450();
  *pDVar2 = 0;
  return -1;
}


