
/* ==== FUN_004206b6 @ 004206b6 ==== 
 * signature: int * __register FUN_004206b6(int * param_1, undefined4 param_2, int * param_3)
 * body: 004206b6-004206b7
 */

int * FUN_004206b6(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TScrollingWinControl_virtual_9((int)param_1,0,param_3);
  *(undefined2 *)(param_1 + 0xd) = 0xab;
  TControl_set_Left(param_1,0);
  TControl_set_Top(param_1,0);
  TControl_set_Width(param_1,0x140);
  TControl_set_Height(param_1,0xf0);
  TForm_set_Visible(param_1,0,extraout_ECX_00);
  TLabel_set_ParentColor(param_1,'\0');
  TLabel_set_ParentFont(param_1,'\0');
  TForm_set_Ctl3D(param_1,'\x01');
  *(undefined1 *)(param_1 + 0x44) = 7;
  *(undefined1 *)((int)param_1 + 0x111) = 2;
  *(undefined1 *)((int)param_1 + 0x112) = 0;
  iVar1 = TIcon_virtual_3(0x419ed0,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_01);
  param_1[0x48] = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  *(code **)(iVar1 + 4) = FUN_00420cbc;
  piVar2 = (int *)FUN_0041ac6c(0x412ffc,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                               extraout_ECX_02);
  param_1[0x47] = (int)piVar2;
  FUN_00414798(piVar2,(int)param_1);
  param_1[0x4e] = *(int *)(DAT_0047e628 + 0x24);
  *(undefined1 *)((int)param_1 + 0x11b) = 1;
  FUN_004235d0(DAT_0047e628,param_1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


