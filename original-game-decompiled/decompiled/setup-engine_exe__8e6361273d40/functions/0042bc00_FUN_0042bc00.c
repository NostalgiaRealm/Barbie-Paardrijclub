
/* ==== FUN_0042bc00 @ 0042bc00 ==== 
 * signature: undefined __register FUN_0042bc00(void)
 * body: 0042bc00-0042bc62
 */

void FUN_0042bc00(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x20);
  if (iVar1 != 0) {
    iVar2 = FUN_00416720(iVar1);
    if (-1 < iVar2 + -1) {
      iVar5 = 0;
      do {
        piVar3 = (int *)FUN_004166f0(iVar1,iVar5);
        if (piVar3 != *(int **)(in_stack_00000004 + -4)) {
          uVar4 = FUN_00402c24(piVar3,0x428244);
          if ((char)uVar4 != '\0') {
            TRadioButton_set_Checked(piVar3,'\0');
          }
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


