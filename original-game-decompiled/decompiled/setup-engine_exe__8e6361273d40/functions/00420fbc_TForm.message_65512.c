
/* ==== TForm.message_65512 @ 00420fbc ==== 
 * signature: undefined __register TForm.message_65512(int param_1, undefined4 param_2)
 * body: 00420fbc-00420fe1
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_65512
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_65512 */

void TForm_message_65512(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 0x116) == '\x01') && (*(char *)(param_1 + 0x37) != '\0')) {
    uVar1 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)param_2 >> 8),1),0xf030);
    FUN_004031a0(uVar1);
  }
  return;
}


