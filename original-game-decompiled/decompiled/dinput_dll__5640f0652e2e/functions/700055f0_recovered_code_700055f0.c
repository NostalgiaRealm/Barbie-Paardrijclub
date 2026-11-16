
/* ==== recovered_code_700055f0 @ 700055f0 ==== 
 * signature: undefined recovered_code_700055f0(void)
 * body: 700055f0-7000564d
 * note: Analyst-recovered code range 700055f0-7000564d; original bytes unchanged. Evidence: Original mouse constructor referenced at70001c08; complete flow with two RET16 exits beforeCC alignment and256-byte keyboard table.
 */

/* Analyst-recovered code range 700055f0-7000564d; original bytes unchanged. Evidence: Original
   mouse constructor referenced at70001c08; complete flow with two RET16 exits beforeCC alignment
   and256-byte keyboard table. */

int recovered_code_700055f0(undefined4 *param_1,undefined4 param_2,char *param_3,LONG *param_4)

{
  int iVar1;
  
  iVar1 = GetSystemMetrics(0x13);
  if (iVar1 == 0) {
    iVar1 = -0x7ffbfeac;
  }
  else {
    iVar1 = FUN_700078d0(0xac,0x700050bc,param_1,param_3,param_4);
    if (-1 < iVar1) {
      iVar1 = FUN_700054f0((int)*param_4 - *(int *)(*(int *)*param_4 + -4));
      if (iVar1 < 0) {
        FUN_70007990(param_4);
        return iVar1;
      }
    }
  }
  return iVar1;
}


