
/* ==== FUN_1028_1e78 @ 1028:1e78 ==== 
 * signature: undefined __stdcall16far FUN_1028_1e78(void)
 * body: 1028:1e78-1028:1e9d
 */

void __stdcall16far FUN_1028_1e78(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(long *)((int)param_1 + 0x28) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x28);
    (*(code *)*puVar1)();
  }
  return;
}


