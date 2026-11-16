
/* ==== FUN_58883d20 @ 58883d20 ==== 
 * signature: int __cdecl FUN_58883d20(LPCSTR param_1)
 * body: 58883d20-58883d71
 */

int __cdecl FUN_58883d20(LPCSTR param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_58883cc0();
  if (piVar2 != (int *)0x0) {
    while (iVar1 = *piVar2, iVar1 != 0) {
      if ((*(LPCSTR *)(iVar1 + 8) != (LPCSTR)0x0) &&
         (iVar3 = lstrcmpiA(param_1,*(LPCSTR *)(iVar1 + 8)), iVar3 == 0)) {
        return iVar1;
      }
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}


