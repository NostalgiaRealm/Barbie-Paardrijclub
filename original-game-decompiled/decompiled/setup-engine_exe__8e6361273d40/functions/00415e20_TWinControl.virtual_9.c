
/* ==== TWinControl.virtual_9 @ 00415e20 ==== 
 * signature: int __register TWinControl.virtual_9(int param_1, undefined4 param_2, int * param_3)
 * body: 00415e20-00415e96
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_9,TButtonControl.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_9,TButtonControl.virtual_9 */

int TWinControl_virtual_9(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TControl_virtual_9(param_1,0,param_3);
  puVar1 = FUN_0041f794();
  *(undefined1 **)(param_1 + 0xa8) = puVar1;
  piVar2 = (int *)FUN_0041aab8(0x419ab0,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                               extraout_ECX_00);
  *(int **)(param_1 + 0xbc) = piVar2;
  TBrush_set_Color(piVar2,*(undefined4 *)(param_1 + 0x48));
  *(undefined1 *)(param_1 + 0xc6) = 1;
  *(undefined4 *)(param_1 + 200) = 0xffffffff;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


