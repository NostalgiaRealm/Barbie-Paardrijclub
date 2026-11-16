
/* ==== FUN_5888b770 @ 5888b770 ==== 
 * signature: undefined4 __cdecl FUN_5888b770(LPCSTR param_1)
 * body: 5888b770-5888b7b5
 */

undefined4 __cdecl FUN_5888b770(LPCSTR param_1)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  
  if (param_1 != (LPCSTR)0x0) {
    iVar2 = 0;
    ppuVar3 = &PTR_DAT_58898140;
    do {
      iVar1 = lstrcmpiA(param_1,*ppuVar3);
      if (iVar1 == 0) {
        return (&DAT_58898144)[iVar2 * 2];
      }
      ppuVar3 = ppuVar3 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xb);
  }
  return 0;
}


