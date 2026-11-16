
/* ==== FUN_1000_1754 @ 1000:1754 ==== 
 * signature: undefined __cdecl16near FUN_1000_1754(void)
 * body: 1000:1754-1000:177d
 */

void __cdecl16near FUN_1000_1754(void)

{
  undefined4 *puVar1;
  undefined4 *in_BX;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  undefined2 unaff_CS;
  int iVar4;
  
  iVar3 = (int)((ulong)*in_BX >> 0x10);
  iVar2 = (int)*in_BX;
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 6);
    puVar1 = (undefined4 *)(iVar2 + 0xe);
    iVar2 = iVar4;
    GLOBALUNLOCK(unaff_CS,iVar4,iVar4,(int)((ulong)*puVar1 >> 0x10),(int)*puVar1);
    unaff_CS = 0x1030;
    iVar3 = iVar4;
    GLOBALFREE(0x1030);
  }
  return;
}


