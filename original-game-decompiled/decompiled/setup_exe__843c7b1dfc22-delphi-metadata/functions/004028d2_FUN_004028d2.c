
/* ==== FUN_004028d2 @ 004028d2 ==== 
 * signature: undefined __register FUN_004028d2(int * param_1)
 * body: 004028d2-004028d3
 */

void FUN_004028d2(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_0040355c((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  FUN_004025ac((int)param_1);
  return;
}


