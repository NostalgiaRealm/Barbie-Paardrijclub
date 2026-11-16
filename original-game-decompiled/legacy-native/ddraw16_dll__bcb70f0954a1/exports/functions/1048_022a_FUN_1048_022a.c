
/* ==== FUN_1048_022a @ 1048:022a ==== 
 * signature: undefined __stdcall16far FUN_1048_022a(void)
 * body: 1048:022a-1048:0250;1048:0252-1048:02c2
 */

undefined2 __stdcall16far FUN_1048_022a(undefined4 param_1)

{
  undefined2 uVar1;
  undefined1 local_78 [44];
  long local_4c;
  char local_2e [40];
  undefined4 local_6;
  
  FUN_1048_0182(param_1,local_78);
  if (local_4c == 0) {
    return 0;
  }
  local_2e[0] = '\0';
  local_6 = 0x28;
  FUN_1048_0062(local_4c,0,0x8a,0x1058,1,local_2e);
  if (local_2e[0] == '\0') {
    local_6 = 0x28;
    FUN_1048_0062(local_4c,0,0x8a,0x1058,1,local_2e);
  }
  uVar1 = FUN_1048_00be(local_2e);
  return uVar1;
}


