
/* ==== FUN_00430329 @ 00430329 ==== 
 * signature: undefined __register FUN_00430329(int * param_1, undefined1 param_2)
 * body: 00430329-0043032b
 */

void FUN_00430329(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x101) = param_2;
  FUN_0041651c(param_1);
  (**(code **)(*param_1 + 0x44))();
  return;
}


