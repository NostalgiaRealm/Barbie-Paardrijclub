
/* ==== FUN_00416b84 @ 00416b84 ==== 
 * signature: undefined __register FUN_00416b84(int * param_1)
 * body: 00416b84-00416bc7
 */

void FUN_00416b84(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0x30] != 0) {
    if ((param_1[0x2d] != 0) && (iVar2 = *(int *)(param_1[0x2d] + 8), -1 < iVar2 + -1)) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040b954((undefined4 *)param_1[0x2d],iVar3);
        FUN_00416b84(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}


