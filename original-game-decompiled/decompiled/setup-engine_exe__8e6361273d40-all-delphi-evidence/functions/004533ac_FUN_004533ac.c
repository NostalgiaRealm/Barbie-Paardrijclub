
/* ==== FUN_004533ac @ 004533ac ==== 
 * signature: undefined4 __register FUN_004533ac(int * param_1, int param_2)
 * body: 004533ac-00453401
 */

undefined4 FUN_004533ac(int *param_1,int param_2)

{
  FUN_00451f84(param_1,param_2,(int *)0x0);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[10]);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[9]);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}


