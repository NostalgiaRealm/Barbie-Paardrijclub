
/* ==== FUN_00414600 @ 00414600 ==== 
 * signature: int * __register FUN_00414600(POINT * param_1, char param_2)
 * body: 00414600-00414640
 */

int * FUN_00414600(POINT *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_18 [2];
  
  piVar1 = FUN_004145cc(param_1);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_00414c90(piVar1,&param_1->x,aiStack_18);
    piVar2 = FUN_00416da4((int)piVar1,aiStack_18,param_2);
    piVar3 = piVar1;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
    }
  }
  return piVar3;
}


