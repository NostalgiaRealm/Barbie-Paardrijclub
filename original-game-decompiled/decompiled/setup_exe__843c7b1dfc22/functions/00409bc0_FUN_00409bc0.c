
/* ==== FUN_00409bc0 @ 00409bc0 ==== 
 * signature: undefined4 __register FUN_00409bc0(int * param_1, int param_2)
 * body: 00409bc0-00409c15
 */

undefined4 FUN_00409bc0(int *param_1,int param_2)

{
  FUN_00408798(param_1,param_2,(int *)0x0);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[10]);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[9]);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}


