
/* ==== FUN_004042e0 @ 004042e0 ==== 
 * signature: undefined __register FUN_004042e0(undefined * param_1)
 * body: 004042e0-00404307
 */

void FUN_004042e0(undefined *param_1)

{
  char cVar1;
  
  do {
    cVar1 = FUN_004041d4(param_1);
    if (cVar1 == '\x1a') {
      return;
    }
  } while (cVar1 != '\r');
  cVar1 = FUN_004041d4(param_1);
  if (cVar1 != '\n') {
    if (cVar1 == '\x1a') {
      return;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  return;
}


