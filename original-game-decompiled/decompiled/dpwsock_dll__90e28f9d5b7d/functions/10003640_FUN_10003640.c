
/* ==== FUN_10003640 @ 10003640 ==== 
 * signature: undefined4 __stdcall FUN_10003640(void * param_1, undefined4 param_2)
 * body: 10003640-100036a8
 */

undefined4 FUN_10003640(void *param_1,undefined4 param_2)

{
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x28) = param_2;
  local_e = 0;
  local_12 = *(undefined2 *)((int)param_1 + 0x718e);
  local_4 = param_2;
  local_14 = 0x484b;
  local_8 = 0x23;
  local_a = 8;
  if (*(int *)((int)param_1 + 8) == 0) {
    FUN_10002120(param_1,&local_14);
    return 0;
  }
  FUN_10002090(param_1,&local_14);
  return 0;
}


