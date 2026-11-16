
/* ==== FUN_004779b0 @ 004779b0 ==== 
 * signature: undefined __stdcall FUN_004779b0(void)
 * body: 004779b0-00477a14
 */

void FUN_004779b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar3 = 0x20;
  do {
    iVar2 = 0x20;
    iVar1 = 0;
    puVar4 = &DAT_00818f58 + iVar5;
    do {
      *puVar4 = (char)((int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5);
      iVar2 = iVar2 + -1;
      iVar1 = iVar1 + iVar5;
      puVar4 = puVar4 + 0x20;
    } while (iVar2 != 0);
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar5 = 0;
  iVar3 = 0x40;
  do {
    iVar2 = 0x40;
    iVar1 = 0;
    puVar4 = &DAT_0080eb48 + iVar5;
    do {
      *puVar4 = (char)((int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6);
      iVar2 = iVar2 + -1;
      iVar1 = iVar1 + iVar5;
      puVar4 = puVar4 + 0x40;
    } while (iVar2 != 0);
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


