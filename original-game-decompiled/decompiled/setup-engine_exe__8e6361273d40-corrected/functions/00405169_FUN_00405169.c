
/* ==== FUN_00405169 @ 00405169 ==== 
 * signature: undefined __register FUN_00405169(undefined * param_1)
 * body: 00405169-0040516b
 */

void FUN_00405169(undefined *param_1)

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


