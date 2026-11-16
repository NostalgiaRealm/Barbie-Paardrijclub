
/* ==== FUN_00401791 @ 00401791 ==== 
 * signature: undefined __register FUN_00401791(int param_1, int * param_2)
 * body: 00401791-00401793
 */

void FUN_00401791(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int aiStack_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0047e44c;
  do {
    for (; (int **)piVar1 != &DAT_0047e44c; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_00401680(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_004013d0(piVar1);
        return;
      }
    }
    FUN_004014ec(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_004013e8((int *)&DAT_0047e44c,param_2,aiStack_18);
    piVar1 = DAT_0047e44c;
  } while (aiStack_18[0] != 0);
  FUN_004015c8((LPVOID)*param_2,param_2[1],aiStack_18);
  *param_2 = 0;
  return;
}


