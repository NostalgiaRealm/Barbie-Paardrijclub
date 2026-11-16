
/* ==== FUN_004028b4 @ 004028b4 ==== 
 * signature: undefined __register FUN_004028b4(int * param_1)
 * body: 004028b4-004028d6
 */

void FUN_004028b4(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_004037c0((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  FUN_004025a4((int)param_1);
  return;
}


