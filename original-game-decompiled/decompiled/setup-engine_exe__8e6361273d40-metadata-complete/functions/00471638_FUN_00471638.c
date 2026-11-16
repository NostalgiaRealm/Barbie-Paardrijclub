
/* ==== FUN_00471638 @ 00471638 ==== 
 * signature: undefined __register FUN_00471638(void)
 * body: 00471638-00471651
 */

void FUN_00471638(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\v';
  puVar2 = &DAT_0047f1fc;
  do {
    TObject_Free((int *)*puVar2);
    puVar2 = puVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


