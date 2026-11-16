
/* ==== TForm.virtual_1 @ 00420b4c ==== 
 * signature: undefined __register TForm.virtual_1(undefined4 param_1, int * param_2)
 * body: 00420b4c-00420b9b
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_1,TUIStateForm.virtual_1,TNewDiskForm.virtual_1,TWizardForm.virtual_1,TSelectLanguageForm.virtual_1,TMainForm.virtual_1,TSetupChildForm.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_1,TUIStateForm.virtual_1,TNewDiskForm.virtual_1,TWizardForm.virtual_1,TSelectLanguageForm.virtual_1,TMainForm.virtual_1,TSetupChildForm.virtual_1
    */

void TForm_virtual_1(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  TControl_virtual_1(param_1,param_2);
  uVar5 = 0;
  uVar4 = 0;
  pcVar2 = FUN_00420bfc;
  uVar3 = param_1;
  uVar1 = FUN_00402c24(param_2,0x40afe8);
  (**(code **)*param_2)(param_2,0x420ba4,uVar1,pcVar2,uVar3,uVar4,uVar5);
  (**(code **)*param_2)(param_2,0x420bbc,1,FUN_00420be0,param_1,FUN_00420bc8,param_1);
  return;
}


