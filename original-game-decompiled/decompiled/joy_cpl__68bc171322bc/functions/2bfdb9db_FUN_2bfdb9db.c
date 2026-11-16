
/* ==== FUN_2bfdb9db @ 2bfdb9db ==== 
 * signature: undefined __fastcall FUN_2bfdb9db(int param_1)
 * body: 2bfdb9db-2bfdba25
 */

void __fastcall FUN_2bfdb9db(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x10);
  if (*piVar1 == 0) {
    iVar3 = FUN_2bfdb84f((undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),0x10);
    iVar2 = *(int *)(param_1 + 0x18);
    piVar4 = (int *)(iVar2 * 0x10 + -0xc + iVar3);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      *piVar4 = *piVar1;
      *piVar1 = (int)piVar4;
      piVar4 = piVar4 + -4;
    }
  }
  piVar4 = (int *)*piVar1;
  *piVar1 = *piVar4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  piVar4[2] = 0;
  piVar4[3] = 0;
  return;
}


