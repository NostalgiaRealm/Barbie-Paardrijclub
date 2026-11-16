
/* ==== FUN_2bf6d670 @ 2bf6d670 ==== 
 * signature: undefined4 __cdecl FUN_2bf6d670(int * param_1)
 * body: 2bf6d670-2bf6d67e
 */

undefined4 __cdecl FUN_2bf6d670(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


