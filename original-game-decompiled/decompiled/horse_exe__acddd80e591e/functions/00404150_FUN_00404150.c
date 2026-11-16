
/* ==== FUN_00404150 @ 00404150 ==== 
 * signature: undefined __fastcall FUN_00404150(int * param_1)
 * body: 00404150-0040419c
 */

void __fastcall FUN_00404150(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x19] = 0;
  }
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1a] = 0;
  }
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1c] = 0;
  }
  UnhookHorse();
  (**(code **)(*param_1 + 0x1c))();
  return;
}


