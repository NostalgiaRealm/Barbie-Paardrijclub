
/* ==== TMenuItem.set_RadioItem @ 00412540 ==== 
 * signature: undefined __register TMenuItem.set_RadioItem(int * param_1, char param_2)
 * body: 00412540-0041254f
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_RadioItem
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_RadioItem */

void TMenuItem_set_RadioItem(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x2b)) {
    *(char *)((int)param_1 + 0x2b) = param_2;
    (**(code **)(*param_1 + 0x28))(param_1,1);
  }
  return;
}


