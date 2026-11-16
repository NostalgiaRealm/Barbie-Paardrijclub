
/* ==== TMenuItem.set_ShortCut @ 004121a0 ==== 
 * signature: undefined __register TMenuItem.set_ShortCut(int * param_1, undefined2 param_2)
 * body: 004121a0-004121ab
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_ShortCut
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.set_ShortCut */

void TMenuItem_set_ShortCut(int *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x10) = param_2;
  (**(code **)(*param_1 + 0x28))(param_1,1);
  return;
}


