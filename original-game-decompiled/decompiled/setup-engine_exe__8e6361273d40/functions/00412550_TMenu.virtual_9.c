
/* ==== TMenu.virtual_9 @ 00412550 ==== 
 * signature: int * __register TMenu.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00412550-004125b6
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenu.virtual_9,TMainMenu.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TMenu.virtual_9,TMainMenu.virtual_9 */

int * TMenu_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  iVar1 = TMenuItem_virtual_9(0x410f70,CONCAT31((int3)((uint)param_2 >> 8),1),param_1);
  param_1[8] = iVar1;
  *(int **)(iVar1 + 0x8c) = param_1;
  *(undefined4 *)(iVar1 + 0x88) = *(undefined4 *)(*param_1 + 0x28);
  *(int **)(iVar1 + 0x84) = param_1;
  TComponent_virtual_9((int)param_1,0,param_3);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


