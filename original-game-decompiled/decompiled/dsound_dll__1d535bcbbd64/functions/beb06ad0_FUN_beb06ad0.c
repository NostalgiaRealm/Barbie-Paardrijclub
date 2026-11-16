
/* ==== FUN_beb06ad0 @ beb06ad0 ==== 
 * signature: undefined4 __stdcall FUN_beb06ad0(int param_1)
 * body: beb06ad0-beb06b1c
 */

undefined4 FUN_beb06ad0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_beb07480();
  if (*(int *)(param_1 + 0x10) != iVar3) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  while (piVar2 = piVar1, piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[7];
    if (piVar2[9] == iVar3) {
      for (iVar4 = piVar2[2]; iVar4 != 0; iVar4 = iVar4 + -1) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
    }
  }
  return 0;
}


