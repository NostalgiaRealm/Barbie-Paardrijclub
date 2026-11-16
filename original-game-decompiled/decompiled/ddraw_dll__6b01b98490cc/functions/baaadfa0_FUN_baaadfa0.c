
/* ==== FUN_baaadfa0 @ baaadfa0 ==== 
 * signature: bool __cdecl FUN_baaadfa0(uint param_1, int * param_2)
 * body: baaadfa0-baaadfd5
 */

bool __cdecl FUN_baaadfa0(uint param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = 0;
  uVar2 = 1;
  iVar3 = 0;
  do {
    if ((param_1 & uVar2) != 0) {
      if (param_2 != (int *)0x0) {
        *param_2 = iVar1;
      }
      iVar3 = iVar3 + 1;
      if (1 < iVar3) break;
    }
    uVar2 = uVar2 * 2;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  return iVar3 == 1;
}


