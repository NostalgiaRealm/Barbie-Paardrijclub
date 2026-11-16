
/* ==== FUN_1028_1932 @ 1028:1932 ==== 
 * signature: undefined __cdecl16near FUN_1028_1932(void)
 * body: 1028:1932-1028:1984
 */

int __cdecl16near FUN_1028_1932(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = DAT_1060_08e4;
  if (DAT_1060_08e4 == 0) {
    uVar3 = 0x1060;
    DAT_1060_08e4 = ALLOCSELECTOR();
    if (DAT_1060_08e4 == 0) {
      iVar2 = 0;
    }
    else {
      SETSELECTORBASE(0x1070,0,0);
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)(uVar3);
      iVar2 = DAT_1060_08e4;
    }
  }
  return iVar2;
}


