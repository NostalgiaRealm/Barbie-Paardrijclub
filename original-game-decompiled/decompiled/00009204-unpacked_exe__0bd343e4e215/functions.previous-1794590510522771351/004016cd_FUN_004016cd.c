
/* ==== FUN_004016cd @ 004016cd ==== 
 * signature: undefined __register FUN_004016cd(int param_1, int * param_2)
 * body: 004016cd-004016cf
 */

void FUN_004016cd(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int aiStack_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040e44c;
  do {
    for (; (int **)piVar1 != &DAT_0040e44c; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004015bc(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_0040130c(piVar1);
        return;
      }
    }
    FUN_00401428(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_00401324((int *)&DAT_0040e44c,param_2,aiStack_18);
    piVar1 = DAT_0040e44c;
  } while (aiStack_18[0] != 0);
  FUN_00401504((LPVOID)*param_2,param_2[1],aiStack_18);
  *param_2 = 0;
  return;
}


