
/* ==== FUN_70009990 @ 70009990 ==== 
 * signature: undefined __stdcall FUN_70009990(int * param_1, undefined4 * param_2)
 * body: 70009990-700099c3
 */

void FUN_70009990(int *param_1,undefined4 *param_2)

{
  HGLOBAL pvVar1;
  
  pvVar1 = (HGLOBAL)param_1[3];
  if (pvVar1 == (HGLOBAL)0x0) {
    pvVar1 = FUN_70007cf0(DAT_70010448,&DAT_00000006,&DAT_0000000a);
  }
  DAT_700103d8 = pvVar1;
  FUN_70008c30(param_1,param_2,&PTR_DAT_70010250);
  return;
}


