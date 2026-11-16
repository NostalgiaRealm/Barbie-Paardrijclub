
/* ==== FUN_00403000 @ 00403000 ==== 
 * signature: undefined __cdecl FUN_00403000(short param_1, LPCCH param_2, int param_3)
 * body: 00403000-0040307d;00403080-004030a8
 */

void __cdecl FUN_00403000(short param_1,LPCCH param_2,int param_3)

{
  short sVar1;
  long lVar2;
  bool bVar3;
  long local_c [2];
  
  DAT_0040f560 = DAT_0040f560 + param_3;
  local_c[0] = param_3;
  if (*(code **)(DAT_0040f5cc + 8) == (code *)0x0) {
    local_c[1] = 0;
    lVar2 = _hwrite((int)param_1,param_2,param_3);
    bVar3 = lVar2 != local_c[0];
    sVar1 = (short)local_c[1];
    local_c[0] = lVar2;
    if (bVar3) {
      sVar1 = -1;
    }
  }
  else {
    sVar1 = (**(code **)(DAT_0040f5cc + 8))(param_1,local_c,param_2);
  }
  if (sVar1 != 0) {
    DAT_0040f620 = sVar1;
                    /* WARNING: Subroutine does not return */
    _longjmp((int *)&DAT_0040f5e0,0);
  }
  return;
}


