
/* ==== TLabel.set_WordWrap @ 00429598 ==== 
 * signature: undefined __register TLabel.set_WordWrap(int * param_1, char param_2)
 * body: 00429598-004295ab
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.set_WordWrap
 */

/* Independently verified entry; input bytes unchanged. Evidence: TLabel.set_WordWrap */

void TLabel_set_WordWrap(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0xb2)) {
    *(char *)((int)param_1 + 0xb2) = param_2;
    FUN_00429458(param_1);
  }
  return;
}


