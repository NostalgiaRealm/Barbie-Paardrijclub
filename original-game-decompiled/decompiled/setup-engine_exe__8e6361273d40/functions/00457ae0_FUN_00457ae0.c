
/* ==== FUN_00457ae0 @ 00457ae0 ==== 
 * signature: undefined __register FUN_00457ae0(int param_1, undefined2 param_2, undefined4 * param_3, int param_4, uint param_5)
 * body: 00457ae0-00457b43
 */

void FUN_00457ae0(int param_1,undefined2 param_2,undefined4 *param_3,int param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_00406cec(param_5 + 0x12);
  piVar2[2] = param_4;
  *(undefined2 *)(piVar2 + 4) = param_2;
  piVar2[3] = param_5;
  FUN_00402780(param_3,(undefined4 *)((int)piVar2 + 0x12),param_5);
  if (*(int *)(param_1 + 4) == 0) {
    *(int **)(param_1 + 4) = piVar2;
    *(int **)(param_1 + 8) = piVar2;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int **)(param_1 + 8) = piVar2;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return;
}


