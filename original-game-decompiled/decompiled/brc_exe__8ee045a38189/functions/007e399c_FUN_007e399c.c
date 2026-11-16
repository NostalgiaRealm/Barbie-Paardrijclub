
/* ==== FUN_007e399c @ 007e399c ==== 
 * signature: uint __cdecl FUN_007e399c(int * param_1, undefined4 * param_2)
 * body: 007e399c-007e39bf
 */

uint __cdecl FUN_007e399c(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *this;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_007e396b(param_2);
    uVar2 = FUN_007e773b(this,uVar1);
  } while (uVar2 != 0);
  return uVar1;
}


