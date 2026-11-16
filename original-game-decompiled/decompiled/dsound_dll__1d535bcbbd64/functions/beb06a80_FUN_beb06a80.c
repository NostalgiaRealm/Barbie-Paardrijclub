
/* ==== FUN_beb06a80 @ beb06a80 ==== 
 * signature: undefined4 __stdcall FUN_beb06a80(int param_1)
 * body: beb06a80-beb06ac8
 */

undefined4 FUN_beb06a80(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = FUN_beb07480();
  piVar4 = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x2c);
  while (piVar3 = piVar1, piVar2 = piVar4, piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[3];
    piVar4 = piVar3;
    if (*piVar3 == iVar5) {
      if (piVar2 == (int *)0x0) {
        *(int **)(param_1 + 0x2c) = piVar1;
      }
      else {
        piVar2[3] = (int)piVar1;
      }
      FUN_beb08f40(piVar3);
      piVar4 = piVar2;
    }
  }
  return 0;
}


