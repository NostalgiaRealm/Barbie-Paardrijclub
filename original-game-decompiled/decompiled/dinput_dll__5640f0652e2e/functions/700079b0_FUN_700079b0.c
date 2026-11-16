
/* ==== FUN_700079b0 @ 700079b0 ==== 
 * signature: int __stdcall FUN_700079b0(int * param_1, int param_2, int param_3)
 * body: 700079b0-70007a1c
 */

int FUN_700079b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_70008390(param_1,4);
  if (-1 < iVar1) {
    iVar1 = *param_1;
    if (*(int *)(param_2 + -4) == 0) {
      if (*(uint *)(param_2 + -0x18) != 0) {
        uVar3 = 0;
        piVar2 = *(int **)(param_2 + -0x1c);
        do {
          if (*piVar2 == iVar1) {
            return 0;
          }
          uVar3 = uVar3 + 4;
          piVar2 = piVar2 + 1;
        } while (uVar3 < *(uint *)(param_2 + -0x18));
      }
      return -0x7ff8ffa9;
    }
    if ((param_2 != iVar1) && (param_3 != iVar1)) {
      return -0x7ff8ffa9;
    }
    iVar1 = 0;
  }
  return iVar1;
}


