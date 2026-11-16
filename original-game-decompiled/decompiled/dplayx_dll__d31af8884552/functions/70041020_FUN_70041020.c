
/* ==== FUN_70041020 @ 70041020 ==== 
 * signature: uint __cdecl FUN_70041020(int * param_1, int param_2)
 * body: 70041020-7004105a
 */

uint __cdecl FUN_70041020(int *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)*param_1;
  uVar2 = *puVar1;
  if (param_2 == 1) {
    *param_1 = (int)puVar1 + 1;
    return uVar2 & 0xff;
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      return uVar2;
    }
    *param_1 = (int)(puVar1 + 1);
    return uVar2;
  }
  *param_1 = (int)puVar1 + 2;
  return uVar2 & 0xffff;
}


