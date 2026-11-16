
/* ==== FUN_1010_0453 @ 1010:0453 ==== 
 * signature: undefined __cdecl16near FUN_1010_0453(void)
 * body: 1010:0453-1010:04b8
 */

void __cdecl16near FUN_1010_0453(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1010,0x2020,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1030,iVar3,iVar4), lVar2 == 0))
      goto LAB_1010_04ae;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1010_04ae:
  FUN_1010_0380();
  return;
}


