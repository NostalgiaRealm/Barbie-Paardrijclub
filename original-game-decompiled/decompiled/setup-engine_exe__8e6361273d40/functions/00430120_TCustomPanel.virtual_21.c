
/* ==== TCustomPanel.virtual_21 @ 00430120 ==== 
 * signature: undefined __register TCustomPanel.virtual_21(int param_1, undefined4 param_2, LPRECT param_3)
 * body: 00430120-00430169
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.virtual_21,TPanel.virtual_21
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomPanel.virtual_21,TPanel.virtual_21 */

void TCustomPanel_virtual_21(int param_1,undefined4 param_2,LPRECT param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x108);
  if (*(char *)(param_1 + 0x101) != '\0') {
    iVar1 = iVar1 + *(int *)(param_1 + 0x104);
  }
  if (*(char *)(param_1 + 0x100) != '\0') {
    iVar1 = iVar1 + *(int *)(param_1 + 0x104);
  }
  InflateRect(param_3,-iVar1,-iVar1);
  TWinControl_virtual_21(param_1,param_2,param_3);
  return;
}


