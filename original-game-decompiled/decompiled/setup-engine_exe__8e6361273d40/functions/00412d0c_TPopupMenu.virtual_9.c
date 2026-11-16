
/* ==== TPopupMenu.virtual_9 @ 00412d0c ==== 
 * signature: int * __register TPopupMenu.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00412d0c-00412d67
 * note: Independently verified entry; input bytes unchanged. Evidence: TPopupMenu.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPopupMenu.virtual_9 */

int * TPopupMenu_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TMenu_virtual_9(param_1,0,param_3);
  iVar1 = param_1[8];
  *(int **)(iVar1 + 0x94) = param_1;
  *(code **)(iVar1 + 0x90) = FUN_00412d94;
  param_1[9] = *(int *)(DAT_0047e624 + 0x20);
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  FUN_00412cc8(DAT_0047e5bc,param_1);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


