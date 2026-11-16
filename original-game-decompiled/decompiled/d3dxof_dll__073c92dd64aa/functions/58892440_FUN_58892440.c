
/* ==== FUN_58892440 @ 58892440 ==== 
 * signature: undefined4 __cdecl FUN_58892440(uint param_1)
 * body: 58892440-58892488
 */

undefined4 __cdecl FUN_58892440(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_5889fa00) &&
     ((*(byte *)((&DAT_5889f900)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_5889f900)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_5888e440();
  *pDVar1 = 9;
  pDVar1 = FUN_5888e450();
  *pDVar1 = 0;
  return 0xffffffff;
}


