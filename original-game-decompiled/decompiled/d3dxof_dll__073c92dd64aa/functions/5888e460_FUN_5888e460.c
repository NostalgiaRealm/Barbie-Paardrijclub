
/* ==== FUN_5888e460 @ 5888e460 ==== 
 * signature: DWORD __cdecl FUN_5888e460(uint param_1, LONG param_2, DWORD param_3)
 * body: 5888e460-5888e4d1
 */

DWORD __cdecl FUN_5888e460(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_5889fa00) &&
     ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_58892490(param_1);
    DVar1 = FUN_5888e4e0(param_1,param_2,param_3);
    FUN_58892500(param_1);
    return DVar1;
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 9;
  pDVar2 = FUN_5888e450();
  *pDVar2 = 0;
  return 0xffffffff;
}


