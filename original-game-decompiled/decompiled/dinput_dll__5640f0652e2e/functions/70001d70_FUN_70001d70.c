
/* ==== FUN_70001d70 @ 70001d70 ==== 
 * signature: byte __stdcall FUN_70001d70(undefined4 * param_1, undefined4 * param_2)
 * body: 70001d70-70001e31
 */

byte FUN_70001d70(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int *local_4;
  
  do {
    uVar2 = param_1[3];
    if (0x11 < uVar2) {
      return 1;
    }
    param_1[3] = uVar2 + 1;
    iVar1 = uVar2 * 0xc;
    if ((((param_1[1] == 0) || ((uint)DirectInputData_70001c00[iVar1 + 4] == param_1[1])) &&
        ((0x300 < (uint)param_1[4] || (DirectInputData_70001c00[iVar1 + 4] != 4)))) &&
       (iVar1 = (**(code **)(*(int *)*param_1 + 0xc))
                          ((int *)*param_1,*(undefined4 *)(DirectInputData_70001c00 + iVar1),
                           &local_4,0), -1 < iVar1)) {
      bVar3 = 2;
      uVar2 = FUN_70001760(local_4);
      if (uVar2 == 0) {
        iVar1 = *local_4;
        *param_2 = 0x44c;
        iVar1 = (**(code **)(iVar1 + 0x3c))(local_4,param_2);
        bVar3 = (-1 < iVar1) - 1U & 2;
      }
      (**(code **)(*local_4 + 8))(local_4);
    }
    else {
      bVar3 = 2;
    }
  } while (bVar3 == 2);
  return bVar3;
}


