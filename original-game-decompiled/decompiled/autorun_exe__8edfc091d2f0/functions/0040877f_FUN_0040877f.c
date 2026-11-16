
/* ==== FUN_0040877f @ 0040877f ==== 
 * signature: undefined __cdecl FUN_0040877f(char * param_1, int param_2)
 * body: 0040877f-004087a3
 */

void __cdecl FUN_0040877f(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_00407380((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


