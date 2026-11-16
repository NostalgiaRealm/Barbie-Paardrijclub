
/* ==== FUN_0040c132 @ 0040c132 ==== 
 * signature: uint * __cdecl FUN_0040c132(uint * param_1)
 * body: 0040c132-0040c15c
 */

uint * __cdecl FUN_0040c132(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_0040ad10(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}


