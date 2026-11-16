
/* ==== TCustomPanel.virtual_9 @ 0042ffac ==== 
 * signature: int * __register TCustomPanel.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0042ffac-00430031
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.virtual_9,TPanel.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomPanel.virtual_9,TPanel.virtual_9 */

int * TCustomPanel_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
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
  TCustomControl_virtual_9((int)param_1,0,param_3);
  *(undefined2 *)(param_1 + 0xd) = 0x8eb;
  TControl_set_Width(param_1,0xb9);
  TControl_set_Height(param_1,0x29);
  *(undefined1 *)(param_1 + 0x46) = 2;
  TPanel_set_BevelOuter(param_1,2);
  TPanel_set_BevelWidth(param_1,1);
  *(undefined1 *)(param_1 + 0x43) = 0;
  TForm_set_Color(param_1,-0x7ffffff1);
  *(undefined1 *)((int)param_1 + 0x10d) = 1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


