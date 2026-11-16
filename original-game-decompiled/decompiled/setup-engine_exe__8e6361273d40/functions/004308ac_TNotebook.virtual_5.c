
/* ==== TNotebook.virtual_5 @ 004308ac ==== 
 * signature: undefined __register TNotebook.virtual_5(int * param_1, int param_2)
 * body: 004308ac-00430917
 * note: Independently verified entry; input bytes unchanged. Evidence: TNotebook.virtual_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNotebook.virtual_5 */

void TNotebook_virtual_5(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  (**(code **)(*(int *)param_1[0x41] + 0x38))();
  TWinControl_virtual_5(param_1,param_2);
  iVar1 = param_1[0x42];
  if (((iVar1 != -1) && (-1 < iVar1)) && (iVar1 < *(int *)(param_1[0x40] + 8))) {
    piVar2 = (int *)FUN_0040b954((undefined4 *)param_1[0x40],iVar1);
    FUN_00415198(piVar2,extraout_EDX,extraout_ECX);
    TLabel_set_Visible(piVar2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
    TLabel_set_Align(piVar2,'\x05');
    return;
  }
  param_1[0x42] = -1;
  return;
}


