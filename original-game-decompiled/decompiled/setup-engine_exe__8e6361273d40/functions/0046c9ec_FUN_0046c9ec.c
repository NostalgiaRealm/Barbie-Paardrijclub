
/* ==== FUN_0046c9ec @ 0046c9ec ==== 
 * signature: undefined __register FUN_0046c9ec(int param_1)
 * body: 0046c9ec-0046ca84
 */

void FUN_0046c9ec(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  HWND pHVar3;
  uint uVar4;
  int iVar5;
  
  if (DAT_0047ee8c == (int *)0x0) {
    return;
  }
  bVar1 = FUN_0041884c((int)DAT_0047ee8c);
  if (bVar1) {
    if (((*(char *)((int)DAT_0047ee8c + 199) == '\0') || (*(char *)(param_1 + 0x1af) != '\0')) ||
       (BVar2 = IsIconic(*(HWND *)(DAT_0047e624 + 0x20)), BVar2 != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    iVar5 = -0x10;
    pHVar3 = (HWND)FUN_004186b4(DAT_0047ee8c);
    uVar4 = GetWindowLongA(pHVar3,iVar5);
    if (bVar1 != ((uVar4 & 0x10000000) != 0)) {
      if (bVar1 == false) {
        iVar5 = 0;
        pHVar3 = (HWND)FUN_004186b4(DAT_0047ee8c);
        ShowWindow(pHVar3,iVar5);
      }
      else {
        iVar5 = 5;
        pHVar3 = (HWND)FUN_004186b4(DAT_0047ee8c);
        ShowWindow(pHVar3,iVar5);
      }
    }
    return;
  }
  return;
}


