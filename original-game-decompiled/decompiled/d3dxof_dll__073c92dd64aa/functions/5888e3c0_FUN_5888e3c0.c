
/* ==== FUN_5888e3c0 @ 5888e3c0 ==== 
 * signature: undefined __cdecl FUN_5888e3c0(undefined * param_1)
 * body: 5888e3c0-5888e432
 */

void __cdecl FUN_5888e3c0(undefined *param_1)

{
  DWORD *pDVar1;
  undefined **ppuVar2;
  int iVar3;
  
  pDVar1 = FUN_5888e450();
  iVar3 = 0;
  *pDVar1 = (DWORD)param_1;
  ppuVar2 = (undefined **)&DAT_58898790;
  do {
    if (param_1 == *ppuVar2) {
      pDVar1 = FUN_5888e440();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x58898794);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (ppuVar2 < &PTR_DAT_588988f8);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    pDVar1 = FUN_5888e440();
    *pDVar1 = 0xd;
    return;
  }
  if (((undefined *)0xbb < param_1) && (param_1 < (undefined *)0xcb)) {
    pDVar1 = FUN_5888e440();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_5888e440();
  *pDVar1 = 0x16;
  return;
}


