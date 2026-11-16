
/* ==== FUN_004624c0 @ 004624c0 ==== 
 * signature: undefined __fastcall FUN_004624c0(int * param_1)
 * body: 004624c0-00462511
 */

void __fastcall FUN_004624c0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x1c))(0x30484452,0x30484944);
  (**(code **)(iVar1 + 0x6c))(param_1[2]);
  (**(code **)(iVar1 + 0xc))(0,0);
  (**(code **)(iVar1 + 0x54))();
  (**(code **)(*(int *)param_1[3] + 0xc))(4,0);
  FUN_004602a0((void *)param_1[3],(uint *)param_1[2]);
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  return;
}


