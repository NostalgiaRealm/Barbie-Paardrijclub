
/* ==== FUN_00452034 @ 00452034 ==== 
 * signature: int * __register FUN_00452034(int param_1, int param_2, int param_3)
 * body: 00452034-00452121
 */

int * FUN_00452034(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x40);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),8,0x5a0);
    piVar1[9] = iVar2;
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,param_3);
      piVar1[10] = iVar2;
      if (iVar2 == 0) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),piVar1[9]);
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),piVar1);
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[0xb] = piVar1[10] + param_3;
        piVar1[0xe] = param_2;
        *piVar1 = 0;
        FUN_00451f84(piVar1,param_1,(int *)0x0);
      }
    }
  }
  return piVar1;
}


