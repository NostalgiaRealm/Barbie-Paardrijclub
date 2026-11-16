
/* ==== FUN_0040292e @ 0040292e ==== 
 * signature: undefined __register FUN_0040292e(int * param_1)
 * body: 0040292e-0040292f
 */

void FUN_0040292e(int *param_1)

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
  return;
}


