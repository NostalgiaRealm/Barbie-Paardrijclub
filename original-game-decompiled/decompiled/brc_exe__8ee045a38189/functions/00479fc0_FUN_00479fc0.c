
/* ==== FUN_00479fc0 @ 00479fc0 ==== 
 * signature: undefined __fastcall FUN_00479fc0(int * param_1)
 * body: 00479fc0-00479ffd
 */

void __fastcall FUN_00479fc0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  (**(code **)(*(int *)*param_1 + 0xc))(0x43616e76,param_1[2]);
  if (param_1[1] == 0) {
    iVar2 = *(int *)(*param_1 + 0x10);
    uVar1 = (**(code **)(iVar2 + 0x30))(0x43616e76,param_1[2]);
    iVar2 = (**(code **)(iVar2 + 0x34))(uVar1);
    param_1[1] = iVar2;
  }
  return;
}


