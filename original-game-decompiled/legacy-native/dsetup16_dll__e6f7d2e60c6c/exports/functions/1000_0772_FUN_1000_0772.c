
/* ==== FUN_1000_0772 @ 1000:0772 ==== 
 * signature: undefined __cdecl16far FUN_1000_0772(void)
 * body: 1000:0772-1000:07b9
 */

void __cdecl16far FUN_1000_0772(void)

{
  int unaff_BP;
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  
  iVar1 = unaff_BP + 1;
  uVar3 = 0x1020;
  if (DAT_1020_012e != 0) {
    bVar2 = false;
    (*DAT_1020_012c)();
    if (bVar2) {
      FUN_1000_1294();
      return;
    }
  }
  FUN_1000_0842(uVar3,iVar1);
  FUN_1000_0842();
  FUN_1000_0842();
  return;
}


