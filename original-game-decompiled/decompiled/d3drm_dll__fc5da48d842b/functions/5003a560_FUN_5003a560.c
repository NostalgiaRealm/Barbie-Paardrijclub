
/* ==== FUN_5003a560 @ 5003a560 ==== 
 * signature: int __stdcall FUN_5003a560(int param_1)
 * body: 5003a560-5003a5d3
 */

int FUN_5003a560(int param_1)

{
  uint uVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  local_8 = 0;
  if (param_1 != 0) {
    uVar1 = FUN_50013530(&local_8,param_1,&PTR_PTR_5004e668);
    if (uVar1 != 0) {
      return 0;
    }
  }
  iVar2 = FUN_50014360(&local_4,(int *)&PTR_PTR_5004e668);
  if (iVar2 != 0) {
    return 0;
  }
  if (local_8 != 0) {
    FUN_50014990(local_8,local_4);
  }
  return local_4;
}


