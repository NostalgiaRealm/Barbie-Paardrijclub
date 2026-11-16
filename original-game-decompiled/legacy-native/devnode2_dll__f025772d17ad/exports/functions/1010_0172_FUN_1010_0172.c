
/* ==== FUN_1010_0172 @ 1010:0172 ==== 
 * signature: undefined __cdecl16far FUN_1010_0172(void)
 * body: 1010:0172-1010:01b9
 */

void __cdecl16far FUN_1010_0172(void)

{
  int unaff_BP;
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  
  iVar1 = unaff_BP + 1;
  uVar3 = 0x1020;
  if (DAT_1020_00ee != 0) {
    bVar2 = false;
    (*DAT_1020_00ec)();
    if (bVar2) {
      FUN_1010_0340();
      return;
    }
  }
  FUN_1010_0242(uVar3,iVar1);
  FUN_1010_0242();
  FUN_1010_0242();
  return;
}


