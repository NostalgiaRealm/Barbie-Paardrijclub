
/* ==== FUN_004306cd @ 004306cd ==== 
 * signature: undefined __register FUN_004306cd(int * param_1, int param_2)
 * body: 004306cd-004306cf
 */

void FUN_004306cd(int *param_1,int param_2)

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


