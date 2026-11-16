
/* ==== TMenuItem.set_Break @ 0041201c ==== 
 * signature: undefined __register TMenuItem.set_Break(int * param_1, char param_2)
 * body: 0041201c-0041202b
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Break
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_Break */

void TMenuItem_set_Break(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x2e)) {
    *(char *)((int)param_1 + 0x2e) = param_2;
    (**(code **)(*param_1 + 0x28))(param_1,1);
  }
  return;
}


