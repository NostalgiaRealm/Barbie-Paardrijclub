
/* ==== FUN_0040128c @ 0040128c ==== 
 * signature: int * __register FUN_0040128c(void)
 * body: 0040128c-004012da
 */

int * FUN_0040128c(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0040f438 == (int *)0x0) {
    puVar1 = ImportThunk_0040124c(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0040f434;
    iVar3 = 0;
    DAT_0040f434 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0040f438;
      iVar3 = iVar3 + 1;
      DAT_0040f438 = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0040f438;
  DAT_0040f438 = (int *)*DAT_0040f438;
  return piVar2;
}


