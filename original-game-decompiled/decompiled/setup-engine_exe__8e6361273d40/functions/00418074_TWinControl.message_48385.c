
/* ==== TWinControl.message_48385 @ 00418074 ==== 
 * signature: undefined __register TWinControl.message_48385(int * param_1, int param_2)
 * body: 00418074-004180c4
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_48385
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_48385 */

void TWinControl_message_48385(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    uVar1 = (uint)*(ushort *)(param_2 + 4);
    if (uVar1 < 0x1c) {
      if ((((uVar1 != 0x1b) && (uVar1 != 3)) && (uVar1 != 9)) && (uVar1 != 0xd)) {
        return;
      }
    }
    else if ((3 < uVar1 - 0x25) && (uVar1 - 0x25 != 6)) {
      return;
    }
    uVar2 = FUN_00415714(param_1,0xb01e,(uint)*(ushort *)(param_2 + 4),0);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  return;
}


