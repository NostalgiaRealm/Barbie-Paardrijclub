
/* ==== FUN_00443f60 @ 00443f60 ==== 
 * signature: undefined __register FUN_00443f60(int param_1)
 * body: 00443f60-00443f90
 */

void FUN_00443f60(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  if (-1 < iVar2 + -1) {
    uVar3 = 0;
    do {
      piVar1 = (int *)FUN_00431250(*(int *)(param_1 + 4),uVar3);
      TObject_Free(piVar1);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)**(undefined4 **)(param_1 + 4))();
  return;
}


