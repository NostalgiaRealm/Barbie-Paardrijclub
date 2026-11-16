
/* ==== FUN_70031e30 @ 70031e30 ==== 
 * signature: uint __cdecl FUN_70031e30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 70031e30-70031ee4
 */

uint __cdecl
FUN_70031e30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_700317e0(0x84,param_3,param_4,&local_4);
  if (-1 < (int)uVar1) {
    *(code **)(local_4 + 0x40) = FUN_70031fb0;
    *(code **)(local_4 + 0x44) = FUN_70031fe0;
    *(code **)(local_4 + 0x48) = FUN_70032100;
    *(code **)(local_4 + 100) = FUN_70032270;
    *(code **)(local_4 + 0x68) = FUN_700322b0;
    *(undefined4 *)(local_4 + 0x70) = 1;
    *(undefined4 *)(local_4 + 0x74) = 0xe100;
    *(undefined4 *)(local_4 + 0x78) = 0;
    *(undefined4 *)(local_4 + 0x7c) = 0;
    *(undefined4 *)(local_4 + 0x80) = 4;
    if (param_1 != 0) {
      (**(code **)(**(int **)(local_4 + 0x3c) + 0x14))
                (*(int **)(local_4 + 0x3c),FUN_70031ef0,param_1,param_2,local_4);
    }
    *param_5 = local_4;
    uVar1 = 0;
  }
  return uVar1;
}


