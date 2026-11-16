
/* ==== TForm.message_17 @ 004228d0 ==== 
 * signature: undefined __register TForm.message_17(int param_1, int param_2, uint param_3)
 * body: 004228d0-004228e5
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_17
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_17 */

void TForm_message_17(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_004230c4(param_1,param_2,param_3);
  *(uint *)(param_2 + 0xc) = uVar1 & 0x7f;
  return;
}


