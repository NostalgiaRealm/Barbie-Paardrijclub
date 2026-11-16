
/* ==== FUN_beb02960 @ beb02960 ==== 
 * signature: undefined __cdecl FUN_beb02960(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: beb02960-beb02a9c
 */

void __cdecl FUN_beb02960(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_EBP;
  int unaff_EDI;
  
  piVar1 = *(int **)(param_2 + 4);
  if (param_3 != 0) {
    uVar2 = FUN_beb01920(piVar1);
    if (uVar2 == 0) {
      if (param_3 != 0) {
        *(undefined4 *)(param_2 + 0xac) = 1;
      }
    }
    else {
      FUN_beb02320(param_1,param_2,(uint)(param_4 == 0),unaff_EBP);
      *(undefined4 *)(param_2 + 0xac) = 0;
    }
  }
  if (param_4 != 0) {
    uVar2 = FUN_beb01920(piVar1);
    if (uVar2 == 0) {
      if (param_4 != 0) {
        *(undefined4 *)(param_2 + 0xb0) = 1;
      }
    }
    else {
      if ((param_3 == 0) && ((param_5 != 0 || (param_6 != 0)))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      FUN_beb02690(param_1,param_2,uVar3,unaff_EBP,unaff_EDI);
      *(undefined4 *)(param_2 + 0xb0) = 0;
    }
  }
  if (param_3 == 0) {
    if ((param_5 == 0) || (uVar2 = FUN_beb01920(piVar1), uVar2 == 0)) {
      if (param_5 != 0) {
        *(undefined4 *)(param_2 + 0xac) = 1;
      }
    }
    else {
      FUN_beb01dc0(param_1,param_2,(uint)(param_6 == 0));
    }
  }
  if (param_3 == 0) {
    if ((param_6 != 0) && (uVar2 = FUN_beb01920(piVar1), uVar2 != 0)) {
      FUN_beb01b90(param_1,param_2,1);
      return;
    }
    if (param_6 != 0) {
      *(undefined4 *)(param_2 + 0xac) = 1;
    }
  }
  return;
}


