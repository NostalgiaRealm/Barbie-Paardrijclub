
/* ==== TWinControl.message_48390 @ 00418170 ==== 
 * signature: undefined __register TWinControl.message_48390(int * param_1, int param_2)
 * body: 00418170-004181a1
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_48390
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_48390 */

void TWinControl_message_48390(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) && (*(short *)(param_2 + 4) != 0x20)) {
    uVar2 = *(undefined4 *)(param_2 + 8);
    piVar1 = FUN_0041fa44(param_1);
    uVar2 = FUN_00415714(piVar1,0xb006,(uint)*(ushort *)(param_2 + 4),uVar2);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  return;
}


