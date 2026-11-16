
/* ==== FUN_0045d648 @ 0045d648 ==== 
 * signature: undefined __register FUN_0045d648(int param_1, int * param_2, int * param_3)
 * body: 0045d648-0045d6d3
 */

void FUN_0045d648(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = DAT_0047f0d4[2];
  if (-1 < iVar4 + -1) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)FUN_0040b954(DAT_0047f0d4,iVar3);
      if (param_2 == (int *)0x0) {
LAB_0045d6a1:
        if (param_3 != (int *)0x0) {
          iVar2 = (**(code **)(*param_3 + 0x48))(param_3,*puVar1);
          if (-1 < iVar2) {
            FUN_0044bc64(*(int **)(param_1 + 0x240),iVar3,'\0');
          }
        }
      }
      else {
        iVar2 = (**(code **)(*param_2 + 0x48))(param_2,*puVar1);
        if (iVar2 < 0) goto LAB_0045d6a1;
        FUN_0044bc64(*(int **)(param_1 + 0x240),iVar3,'\x01');
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


