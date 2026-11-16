
/* ==== FUN_00402c02 @ 00402c02 ==== 
 * signature: undefined __register FUN_00402c02(int * param_1)
 * body: 00402c02-00402c03
 */

void FUN_00402c02(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    piVar1 = (int *)(iVar2 + -0x30);
    iVar2 = *(int *)(iVar2 + -0x14);
    if (*piVar1 != 0) {
      FUN_00403b1c((int)param_1,*piVar1);
    }
  } while (iVar2 != 0);
  return;
}


