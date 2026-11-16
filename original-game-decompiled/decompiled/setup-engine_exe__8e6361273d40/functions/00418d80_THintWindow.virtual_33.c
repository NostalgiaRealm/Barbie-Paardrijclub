
/* ==== THintWindow.virtual_33 @ 00418d80 ==== 
 * signature: undefined4 __register THintWindow.virtual_33(undefined4 param_1, int param_2)
 * body: 00418d80-00418de3
 * note: Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_33
 */

/* Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_33 */

undefined4 THintWindow_virtual_33(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if ((((((iVar1 < 0x100) || (0x108 < iVar1)) && (*(int *)(param_2 + 4) != 0xb000)) &&
       ((*(int *)(param_2 + 4) != 0xb001 && (*(int *)(param_2 + 4) != 0xb016)))) &&
      ((*(int *)(param_2 + 4) != 0xb017 && (*(int *)(param_2 + 4) != 0x111)))) &&
     (((*(int *)(param_2 + 4) < 0x201 || (0x209 < *(int *)(param_2 + 4))) &&
      (*(int *)(param_2 + 4) != 0xa0)))) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


