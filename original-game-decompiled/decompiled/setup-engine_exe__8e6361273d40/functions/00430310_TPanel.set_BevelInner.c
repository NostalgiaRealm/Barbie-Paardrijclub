
/* ==== TPanel.set_BevelInner @ 00430310 ==== 
 * signature: undefined __register TPanel.set_BevelInner(int * param_1, undefined1 param_2)
 * body: 00430310-00430328
 * note: Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BevelInner
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPanel.set_BevelInner */

void TPanel_set_BevelInner(int *param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x40) = param_2;
  FUN_0041651c(param_1);
  (**(code **)(*param_1 + 0x44))();
  return;
}


