
/* ==== TCustomMemo.message_135 @ 0042a480 ==== 
 * signature: undefined __register TCustomMemo.message_135(int * param_1, int param_2)
 * body: 0042a480-0042a4b1
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomMemo.message_135
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomMemo.message_135 */

void TCustomMemo_message_135(int *param_1,int param_2)

{
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((char)param_1[0x47] == '\0') {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & 0xfffffffd;
  }
  else {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 2;
  }
  if (*(char *)((int)param_1 + 0x11b) == '\0') {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & 0xfffffffb;
  }
  return;
}


