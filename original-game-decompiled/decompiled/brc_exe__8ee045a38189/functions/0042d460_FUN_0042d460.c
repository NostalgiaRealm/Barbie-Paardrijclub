
/* ==== FUN_0042d460 @ 0042d460 ==== 
 * signature: undefined __stdcall FUN_0042d460(void)
 * body: 0042d460-0042d5fe
 */

void FUN_0042d460(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_a8 [42];
  
  puVar1 = (undefined4 *)&stack0xffffff54;
  iVar2 = 0x2a;
  do {
    puVar1 = puVar1 + 1;
    FUN_00446c80((int *)*puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


