
/* ==== FUN_00401284 @ 00401284 ==== 
 * signature: int * __register FUN_00401284(void)
 * body: 00401284-004012d2
 */

int * FUN_00401284(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_0040e438 == (int *)0x0) {
    puVar1 = ImportThunk_00401244(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0040e434;
    iVar3 = 0;
    DAT_0040e434 = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_0040e438;
      iVar3 = iVar3 + 1;
      DAT_0040e438 = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_0040e438;
  DAT_0040e438 = (int *)*DAT_0040e438;
  return piVar2;
}


