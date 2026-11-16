
/* ==== FUN_58883eb0 @ 58883eb0 ==== 
 * signature: undefined __cdecl FUN_58883eb0(LPCSTR param_1, undefined4 * param_2, int * param_3)
 * body: 58883eb0-58883f56
 */

void __cdecl FUN_58883eb0(LPCSTR param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  *param_2 = 2;
  if ((param_1 != (LPCSTR)0x0) && (piVar2 = (int *)FUN_58883cc0(), piVar2 != (int *)0x0)) {
    while (iVar1 = *piVar2, iVar1 != 0) {
      if ((*(LPCSTR *)(iVar1 + 8) != (LPCSTR)0x0) &&
         (iVar3 = lstrcmpiA(param_1,*(LPCSTR *)(iVar1 + 8)), iVar3 == 0)) {
        if (param_3 != (int *)0x0) {
          *param_3 = iVar1;
        }
        if (*(int *)(iVar1 + 0x40) == 0) {
          *param_2 = 0;
          return;
        }
        if (*(int *)(iVar1 + 0x40) != 1) {
          *param_2 = 0x15;
          return;
        }
        iVar1 = **(int **)(iVar1 + 0x48);
        if (*(int *)(iVar1 + 0xc) != 0x15) {
          *param_2 = *(undefined4 *)(iVar1 + 0xc);
          return;
        }
        FUN_58883eb0(*(LPCSTR *)(iVar1 + 0x38),param_2,(int *)0x0);
      }
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


