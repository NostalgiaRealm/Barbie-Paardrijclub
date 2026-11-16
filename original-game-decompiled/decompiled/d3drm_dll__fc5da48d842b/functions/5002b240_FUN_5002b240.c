
/* ==== FUN_5002b240 @ 5002b240 ==== 
 * signature: bool __cdecl FUN_5002b240(undefined4 * param_1)
 * body: 5002b240-5002b267
 */

bool __cdecl FUN_5002b240(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1[0xb];
  if (*(int *)(iVar1 + 100) == 0) {
    return false;
  }
  uVar2 = FUN_5002b170(param_1);
  return uVar2 == *(uint *)(iVar1 + 0x68);
}


