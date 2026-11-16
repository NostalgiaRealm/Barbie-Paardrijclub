
/* ==== FUN_00416740 @ 00416740 ==== 
 * signature: undefined __register FUN_00416740(int param_1, int param_2)
 * body: 00416740-00416777
 */

void FUN_00416740(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00416720(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_004166f0(param_1,iVar3);
      (**(code **)(*piVar2 + 0x40))(piVar2,param_2);
      if (*(int *)(param_2 + 0xc) != 0) {
        return;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


