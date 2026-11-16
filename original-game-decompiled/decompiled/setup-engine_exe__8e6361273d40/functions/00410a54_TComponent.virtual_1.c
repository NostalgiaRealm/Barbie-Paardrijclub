
/* ==== TComponent.virtual_1 @ 00410a54 ==== 
 * signature: undefined __register TComponent.virtual_1(undefined4 param_1, undefined4 * param_2)
 * body: 00410a54-00410ab8
 * note: Independently verified entry; input bytes unchanged. Evidence: TComponent.virtual_1,TMenu.virtual_1,TMainMenu.virtual_1,TPopupMenu.virtual_1,TScreen.virtual_1,TApplication.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TComponent.virtual_1,TMenu.virtual_1,TMainMenu.virtual_1,TPopupMenu.virtual_1,TScreen.virtual_1,TApplication.virtual_1
    */

void TComponent_virtual_1(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  code *pcVar5;
  
  pcVar5 = FUN_004107f8;
  pcVar4 = FUN_00410820;
  uVar3 = param_1;
  uVar2 = param_1;
  uVar1 = FUN_004109e4();
  (**(code **)*param_2)(param_2,0x410ac4,uVar1,pcVar4,uVar3,pcVar5,uVar2);
  pcVar5 = FUN_0041080c;
  pcVar4 = FUN_0041082c;
  uVar3 = param_1;
  uVar2 = FUN_00410a1c();
  (**(code **)*param_2)(param_2,0x410ad4,uVar2,pcVar4,param_1,pcVar5,uVar3);
  return;
}


