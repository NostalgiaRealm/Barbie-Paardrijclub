
/* ==== FUN_007dfed7 @ 007dfed7 ==== 
 * signature: undefined __cdecl FUN_007dfed7(char * param_1, int param_2)
 * body: 007dfed7-007dfefb
 */

void __cdecl FUN_007dfed7(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_007deb80((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


