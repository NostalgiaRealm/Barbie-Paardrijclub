
/* ==== FUN_00431260 @ 00431260 ==== 
 * signature: undefined __register FUN_00431260(int param_1, uint param_2, int * param_3)
 * body: 00431260-00431287
 */

void FUN_00431260(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00431250(*(int *)(param_1 + 4),param_2);
  if (piVar1 == (int *)0x0) {
    FUN_00403484(param_3);
    return;
  }
  FUN_00403518(param_3,*piVar1);
  return;
}


