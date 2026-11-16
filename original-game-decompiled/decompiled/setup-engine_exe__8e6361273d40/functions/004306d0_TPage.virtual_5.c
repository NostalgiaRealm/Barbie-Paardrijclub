
/* ==== TPage.virtual_5 @ 004306d0 ==== 
 * signature: undefined __register TPage.virtual_5(int * param_1, int param_2)
 * body: 004306d0-00430703
 * note: Independently verified entry; input bytes unchanged. Evidence: TPage.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPage.virtual_5 */

void TPage_virtual_5(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 0x28);
  uVar2 = FUN_00402c24(piVar1,0x42f4f8);
  if ((char)uVar2 != '\0') {
    FUN_0040b8b8((int *)piVar1[0x40],param_1);
  }
  TWinControl_virtual_5(param_1,param_2);
  return;
}


