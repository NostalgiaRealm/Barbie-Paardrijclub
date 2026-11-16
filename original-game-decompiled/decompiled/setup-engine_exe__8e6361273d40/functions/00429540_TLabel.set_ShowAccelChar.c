
/* ==== TLabel.set_ShowAccelChar @ 00429540 ==== 
 * signature: undefined __register TLabel.set_ShowAccelChar(int * param_1, char param_2)
 * body: 00429540-00429553
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.set_ShowAccelChar
 */

/* Independently verified entry; input bytes unchanged. Evidence: TLabel.set_ShowAccelChar */

void TLabel_set_ShowAccelChar(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0xb3)) {
    *(char *)((int)param_1 + 0xb3) = param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


