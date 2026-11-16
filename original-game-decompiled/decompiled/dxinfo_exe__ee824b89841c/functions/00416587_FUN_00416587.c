
/* ==== FUN_00416587 @ 00416587 ==== 
 * signature: undefined __fastcall FUN_00416587(int param_1)
 * body: 00416587-004165d1
 */

void __fastcall FUN_00416587(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  CPlex *pCVar4;
  
  piVar1 = (int *)(param_1 + 0x10);
  if (*piVar1 == 0) {
    pCVar4 = CPlex::Create((CPlex **)(param_1 + 0x14),*(uint *)(param_1 + 0x18),0xc);
    iVar2 = *(int *)(param_1 + 0x18);
    pCVar4 = pCVar4 + iVar2 * 0xc + -8;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      *(int *)pCVar4 = *piVar1;
      *piVar1 = (int)pCVar4;
      pCVar4 = pCVar4 + -0xc;
    }
  }
  piVar3 = (int *)*piVar1;
  *piVar1 = *piVar3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  piVar3[1] = 0;
  piVar3[2] = 0;
  return;
}


