
/* ==== FUN_0040516c @ 0040516c ==== 
 * signature: undefined __register FUN_0040516c(undefined * param_1)
 * body: 0040516c-00405193
 */

void FUN_0040516c(undefined *param_1)

{
  char cVar1;
  
  do {
    cVar1 = FUN_00405060(param_1);
    if (cVar1 == '\x1a') {
      return;
    }
  } while (cVar1 != '\r');
  cVar1 = FUN_00405060(param_1);
  if (cVar1 != '\n') {
    if (cVar1 == '\x1a') {
      return;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  return;
}


