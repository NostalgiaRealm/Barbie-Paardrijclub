
/* ==== TWizardForm.TypesComboChange @ 0045f730 ==== 
 * signature: undefined __register TWizardForm.TypesComboChange(int param_1)
 * body: 0045f730-0045f7d1
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.TypesComboChange
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.TypesComboChange */

void TWizardForm_TypesComboChange(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  piVar1 = *(int **)(param_1 + 0x1ec);
  uVar2 = FUN_0042a88c(piVar1);
  piVar1 = (int *)piVar1[0x3f];
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(piVar1,uVar2);
  FUN_0045d6d4(param_1,*puVar3,
               CONCAT31((int3)((uint)extraout_ECX >> 8),(*(byte *)(puVar3 + 9) & 1) != 0));
  if (DAT_0047f14b != '\0') {
    uVar2 = FUN_0042a88c(*(int **)(param_1 + 0x1ec));
    *(undefined4 *)(param_1 + 0x2d4) = uVar2;
    FUN_0045d838(param_1,*(int **)(param_1 + 0x2d0),'\0');
    if ((DAT_0047f08a & 2) == 0) {
      TLabel_set_Visible(*(int **)(param_1 + 0x240),
                         CONCAT31((int3)((uint)extraout_EDX >> 8),(*(byte *)(puVar3 + 9) & 1) != 0),
                         extraout_ECX_00);
      TLabel_set_Visible(*(int **)(param_1 + 0x244),
                         CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                  *(undefined1 *)(*(int *)(param_1 + 0x240) + 0x37)),extraout_ECX_01
                        );
    }
  }
  FUN_0045b9b8(param_1);
  FUN_0045b730(param_1,extraout_EDX_01,extraout_ECX_02);
  *(undefined1 *)(param_1 + 0x2a4) = 1;
  return;
}


