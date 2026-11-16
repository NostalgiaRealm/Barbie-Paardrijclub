
/* ==== TPanel.set_BevelOuter @ 0043032c ==== 
 * signature: undefined __register TPanel.set_BevelOuter(int * param_1, undefined1 param_2)
 * body: 0043032c-00430344
 * note: Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BevelOuter
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BevelOuter */

void TPanel_set_BevelOuter(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x101) = param_2;
  FUN_0041651c(param_1);
  (**(code **)(*param_1 + 0x44))();
  return;
}


