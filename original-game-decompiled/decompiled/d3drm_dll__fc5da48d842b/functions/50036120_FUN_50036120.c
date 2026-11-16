
/* ==== FUN_50036120 @ 50036120 ==== 
 * signature: int __stdcall FUN_50036120(int param_1)
 * body: 50036120-50036172
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_50036120(int param_1)

{
  uint uVar1;
  int local_1c [7];
  
  uVar1 = FUN_50013530(local_1c,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  local_1c[1] = 0x18;
  (**(code **)(**(int **)(local_1c[0] + 0x1ec) + 0x1c))(*(int **)(local_1c[0] + 0x1ec),local_1c + 1)
  ;
  return local_1c[0];
}


