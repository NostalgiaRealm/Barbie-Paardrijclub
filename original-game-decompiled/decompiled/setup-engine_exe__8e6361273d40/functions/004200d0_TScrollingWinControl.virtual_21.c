
/* ==== TScrollingWinControl.virtual_21 @ 004200d0 ==== 
 * signature: undefined __register TScrollingWinControl.virtual_21(int * param_1, undefined4 param_2, int * param_3)
 * body: 004200d0-00420150
 * note: Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.virtual_21
 */

/* Independently verified entry; input bytes unchanged. Evidence: TScrollingWinControl.virtual_21 */

void TScrollingWinControl_virtual_21(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  byte bVar6;
  int local_20 [4];
  
  bVar6 = 0;
  piVar4 = local_20;
  FUN_00420154((int)param_1);
  iVar1 = TForm_get_ClientHeight(param_1);
  iVar2 = FUN_0041f1ec(iVar1,*(int *)(param_1[0x40] + 0x10));
  iVar3 = TForm_get_ClientWidth(param_1);
  iVar1 = param_1[0x3f];
  iVar3 = FUN_0041f1ec(*(int *)(iVar1 + 0x10),iVar3);
  FUN_0040b16c(-*(int *)(iVar1 + 0xc),-*(int *)(param_1[0x40] + 0xc),iVar3,piVar4,iVar2);
  piVar4 = local_20;
  piVar5 = param_3;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + (uint)bVar6 * -2 + 1;
    piVar5 = piVar5 + (uint)bVar6 * -2 + 1;
  }
  TWinControl_virtual_21(param_1,param_2,param_3);
  return;
}


