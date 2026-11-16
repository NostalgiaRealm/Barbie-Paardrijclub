
/* ==== FUN_00415680 @ 00415680 ==== 
 * signature: undefined __register FUN_00415680(int * param_1, int param_2)
 * body: 00415680-00415713
 */

void FUN_00415680(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_18 [2];
  
  piVar1 = *(int **)(param_2 + 8);
  piVar3 = (int *)piVar1[2];
  uVar2 = FUN_00402c24(piVar3,0x412f98);
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)piVar3[1];
  }
  FUN_00414c90(param_1,piVar1,local_18);
  if (*(byte *)(param_2 + 4) < 3) {
    FUN_00402c84(param_1,piVar3,local_18[0]);
  }
  else if (*(byte *)(param_2 + 4) == 3) {
    FUN_00402c84(param_1,piVar3,local_18[0]);
  }
  return;
}


