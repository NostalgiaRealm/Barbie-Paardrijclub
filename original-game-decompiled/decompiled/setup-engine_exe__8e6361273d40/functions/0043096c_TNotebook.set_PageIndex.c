
/* ==== TNotebook.set_PageIndex @ 0043096c ==== 
 * signature: undefined __register TNotebook.set_PageIndex(int * param_1, int param_2)
 * body: 0043096c-00430a55
 * note: Independently verified entry; input bytes unchanged. Evidence: TNotebook.set_PageIndex
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNotebook.set_PageIndex */

void TNotebook_set_PageIndex(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    if (((param_2 != param_1[0x42]) && (-1 < param_2)) && (param_2 < *(int *)(param_1[0x40] + 8))) {
      piVar3 = FUN_0041fa44(param_1);
      if (piVar3 != (int *)0x0) {
        bVar2 = thunk_FUN_00416529((int)param_1,piVar3[0x42]);
        if (bVar2) {
          TForm_set_ActiveControl(piVar3,param_1,extraout_ECX);
        }
      }
      piVar4 = (int *)FUN_0040b954((undefined4 *)param_1[0x40],param_2);
      FUN_00415198(piVar4,extraout_EDX,extraout_ECX_00);
      TLabel_set_Visible(piVar4,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_01);
      TLabel_set_Align(piVar4,'\x05');
      iVar1 = param_1[0x42];
      if ((-1 < iVar1) && (iVar1 < *(int *)(param_1[0x40] + 8))) {
        piVar4 = (int *)FUN_0040b954((undefined4 *)param_1[0x40],iVar1);
        TLabel_set_Visible(piVar4,0,extraout_ECX_02);
      }
      param_1[0x42] = param_2;
      if ((piVar3 != (int *)0x0) && (param_1 == (int *)piVar3[0x42])) {
        FUN_00418a8c(param_1);
      }
      if (*(short *)((int)param_1 + 0x112) != 0) {
        (*(code *)param_1[0x44])(param_1[0x45],param_1);
      }
    }
  }
  else {
    param_1[0x42] = param_2;
  }
  return;
}


