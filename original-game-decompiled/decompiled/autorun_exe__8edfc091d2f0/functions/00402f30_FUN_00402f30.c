
/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: undefined __cdecl FUN_00402f30(short param_1, LPVOID param_2, int * param_3)
 * body: 00402f30-00402fcb;00402fce-00402ff9
 */

void __cdecl FUN_00402f30(short param_1,LPVOID param_2,int *param_3)

{
  short sVar1;
  int local_c [2];
  
  local_c[0] = *param_3;
  if (DAT_0040f564 <= local_c[0]) {
    local_c[0] = DAT_0040f564;
    DAT_0040f548 = 1;
  }
  if (*(code **)(DAT_0040f5cc + 4) == (code *)0x0) {
    local_c[1] = 0;
    local_c[0] = _hread((int)param_1,param_2,local_c[0]);
    sVar1 = (short)local_c[1];
    if (local_c[0] == -1) {
      sVar1 = -1;
    }
  }
  else {
    sVar1 = (**(code **)(DAT_0040f5cc + 4))(param_1,local_c,param_2);
  }
  if (sVar1 == 0) {
    DAT_0040f564 = DAT_0040f564 - local_c[0];
    *param_3 = local_c[0];
    return;
  }
  DAT_0040f620 = sVar1;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_0040f5e0,0);
}


