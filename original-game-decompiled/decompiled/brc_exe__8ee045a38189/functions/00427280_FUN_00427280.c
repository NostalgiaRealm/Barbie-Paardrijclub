
/* ==== FUN_00427280 @ 00427280 ==== 
 * signature: undefined __fastcall FUN_00427280(undefined4 * param_1)
 * body: 00427280-004272b3
 */

void __fastcall FUN_00427280(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_007f3770;
  piVar1 = *(int **)(param_1[1] + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
  }
  return;
}


