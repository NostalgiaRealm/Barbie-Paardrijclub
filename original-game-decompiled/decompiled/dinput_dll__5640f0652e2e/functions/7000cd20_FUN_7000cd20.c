
/* ==== FUN_7000cd20 @ 7000cd20 ==== 
 * signature: undefined * * __stdcall FUN_7000cd20(int param_1, uint param_2, undefined4 param_3)
 * body: 7000cd20-7000cdbd
 */

undefined ** FUN_7000cd20(int param_1,uint param_2,undefined4 param_3)

{
  LONG *pLVar1;
  undefined **ppuVar2;
  int *piVar3;
  int local_8;
  code *local_4;
  
  pLVar1 = (LONG *)(param_1 + 0x18);
  if ((*(int *)(param_1 + 0x18) == 0) || (*(uint *)(param_1 + 0x14) != param_2)) {
    if (param_2 < 0x10) {
      *(uint *)(param_1 + 0x14) = param_2;
      FUN_70007990(pLVar1);
      ppuVar2 = FUN_70001ce0((char *)(DirectInputData_70001b00 + param_2 * 0x10),&local_4);
      if ((int)ppuVar2 < 0) {
        return ppuVar2;
      }
      piVar3 = &local_8;
      ppuVar2 = (undefined **)(*local_4)(0,DirectInputData_70001b00 + param_2 * 0x10,&DAT_7000f2e0);
      if ((int)ppuVar2 < 0) {
        return ppuVar2;
      }
      ppuVar2 = (undefined **)(**(code **)(*piVar3 + 0x48))(piVar3,pLVar1);
      FUN_70007990(&local_8);
    }
    else {
      ppuVar2 = (undefined **)0x80040154;
    }
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  if (-1 < (int)ppuVar2) {
    ppuVar2 = (undefined **)(**(code **)(*(int *)*pLVar1 + 0x3c))((int *)*pLVar1,param_3);
  }
  return ppuVar2;
}


