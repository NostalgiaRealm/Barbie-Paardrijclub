
/* ==== FUN_1040_034a @ 1040:034a ==== 
 * signature: undefined __cdecl16far FUN_1040_034a(void)
 * body: 1040:034a-1040:0376
 */

void __cdecl16far FUN_1040_034a(undefined2 param_1,undefined4 param_2,int param_3)

{
  undefined2 local_4;
  
  for (local_4 = 0; local_4 < param_3; local_4 = local_4 + 1) {
    out(param_1,*(undefined2 *)(local_4 * 2 + (int)param_2));
  }
  return;
}


