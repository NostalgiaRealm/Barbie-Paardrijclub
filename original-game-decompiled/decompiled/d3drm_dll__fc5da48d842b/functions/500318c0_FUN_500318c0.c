
/* ==== FUN_500318c0 @ 500318c0 ==== 
 * signature: int __stdcall FUN_500318c0(undefined4 param_1, undefined4 param_2)
 * body: 500318c0-50031906
 */

int FUN_500318c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_50014360(&local_4,(int *)&PTR_PTR_5004fa20);
  if (iVar1 != 0) {
    return 0;
  }
  *(undefined4 *)(local_4 + 0x9c) = param_1;
  *(undefined4 *)(local_4 + 0xa0) = param_2;
  return local_4;
}


