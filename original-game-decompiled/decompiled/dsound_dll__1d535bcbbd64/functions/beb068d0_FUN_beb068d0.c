
/* ==== FUN_beb068d0 @ beb068d0 ==== 
 * signature: uint __stdcall FUN_beb068d0(int param_1)
 * body: beb068d0-beb06941
 */

uint FUN_beb068d0(int param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = FUN_beb07480();
  bVar2 = false;
  piVar3 = (int *)0x0;
  piVar4 = *(int **)(param_1 + 0x28);
  while ((piVar4 != (int *)0x0 && (!bVar2))) {
    if (*piVar4 == iVar5) {
      iVar1 = piVar4[1];
      bVar2 = true;
      piVar4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        if (piVar3 == (int *)0x0) {
          *(int *)(param_1 + 0x28) = piVar4[2];
        }
        else {
          piVar3[2] = piVar4[2];
        }
        FUN_beb08f40(piVar4);
      }
    }
    else {
      piVar3 = piVar4;
      piVar4 = (int *)piVar4[2];
    }
  }
  return -(uint)!bVar2 & 0x80004005;
}


