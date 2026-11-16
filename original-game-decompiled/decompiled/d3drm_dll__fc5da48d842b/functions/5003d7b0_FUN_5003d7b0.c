
/* ==== FUN_5003d7b0 @ 5003d7b0 ==== 
 * signature: uint __stdcall FUN_5003d7b0(int param_1, LPCSTR param_2, int * param_3)
 * body: 5003d7b0-5003d87c
 */

uint FUN_5003d7b0(int param_1,LPCSTR param_2,int *param_3)

{
  int iVar1;
  int local_4;
  
  *param_3 = -1;
  if (*(code **)(param_1 + 0xe0) == (code *)0x0) {
    if ((*(uint *)(param_1 + 0xa8) & 8) == 0) {
      iVar1 = FUN_5002f010(param_2,0,0);
      if (iVar1 == 0) {
        return 0x887602d5;
      }
    }
    else {
      iVar1 = FUN_5002f010(param_2,*(int *)(param_1 + 0xac),1);
      if (iVar1 == 0) {
        return 0x887602d5;
      }
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 0xe0))(param_2,*(undefined4 *)(param_1 + 0xe4),&local_4);
    if (iVar1 < 0) {
      return 0x887602d5;
    }
    if (local_4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*(int *)(local_4 + 8) + 0xc);
    }
  }
  iVar1 = FUN_5003e330(param_1 + 0x9c,iVar1);
  *param_3 = iVar1;
  return -(uint)(iVar1 == -1) & 0x8007000e;
}


