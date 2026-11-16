
/* ==== FUN_004016d5 @ 004016d5 ==== 
 * signature: undefined __register FUN_004016d5(int param_1, int * param_2)
 * body: 004016d5-004016d7
 */

void FUN_004016d5(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int aiStack_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040f44c;
  do {
    for (; (int **)piVar1 != &DAT_0040f44c; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004015c4(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_00401314(piVar1);
        return;
      }
    }
    FUN_00401430(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_0040132c((int *)&DAT_0040f44c,param_2,aiStack_18);
    piVar1 = DAT_0040f44c;
  } while (aiStack_18[0] != 0);
  FUN_0040150c((LPVOID)*param_2,param_2[1],aiStack_18);
  *param_2 = 0;
  return;
}


