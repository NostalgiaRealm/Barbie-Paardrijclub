
/* ==== TIcon.virtual_6 @ 0041dee8 ==== 
 * signature: undefined4 __register TIcon.virtual_6(int param_1)
 * body: 0041dee8-0041defc
 * note: Independently verified entry; input bytes unchanged. Evidence: TIcon.virtual_6
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIcon.virtual_6 */

undefined4 TIcon_virtual_6(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(int *)(iVar1 + 0xc) == 0) && (*(int *)(iVar1 + 8) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


