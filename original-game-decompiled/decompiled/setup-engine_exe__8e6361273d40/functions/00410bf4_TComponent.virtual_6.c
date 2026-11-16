
/* ==== TComponent.virtual_6 @ 00410bf4 ==== 
 * signature: undefined __register TComponent.virtual_6(int * param_1, uint * param_2)
 * body: 00410bf4-00410c7b
 * note: Independently verified entry; input bytes unchanged. Evidence: TComponent.virtual_6,TMenuItem.virtual_6,TMenu.virtual_6,TMainMenu.virtual_6,TPopupMenu.virtual_6,TScreen.virtual_6,TApplication.virtual_6
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TComponent.virtual_6,TMenuItem.virtual_6,TMenu.virtual_6,TMainMenu.virtual_6,TPopupMenu.virtual_6,TScreen.virtual_6,TApplication.virtual_6
    */

void TComponent_virtual_6(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  bool bVar3;
  uint *local_14;
  undefined1 local_10;
  
  bVar3 = &stack0x00000000 == (undefined1 *)0x14;
  FUN_00403708((uint *)param_1[2],param_2);
  if (!bVar3) {
    if (param_2 != (uint *)0x0) {
      uVar2 = FUN_00407088((char *)param_2);
      if ((char)uVar2 == '\0') {
        local_10 = 0xb;
        local_14 = param_2;
        uVar2 = FUN_004093a8(0x40a998,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf011,0,&local_14
                            );
        FUN_004031a0(uVar2);
      }
    }
    piVar1 = (int *)param_1[1];
    if (piVar1 == (int *)0x0) {
      (**(code **)(*param_1 + 0x1c))(param_1,0,param_1[2],param_2);
    }
    else {
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,param_1[2],param_2);
    }
    FUN_00410d74((int)param_1,'\0');
    FUN_00410c7c((int)param_1,param_2);
    FUN_00410d74((int)param_1,'\x01');
  }
  return;
}


