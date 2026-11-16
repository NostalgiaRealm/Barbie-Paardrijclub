
/* ==== FUN_004246e8 @ 004246e8 ==== 
 * signature: bool __register FUN_004246e8(int param_1, LPMSG param_2)
 * body: 004246e8-00424735
 */

bool FUN_004246e8(int param_1,LPMSG param_2)

{
  int iVar1;
  BOOL BVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = *(int *)(param_1 + 0x28);
  if ((((iVar1 != 0) && (*(char *)(iVar1 + 0x116) == '\x02')) &&
      (*(int *)(DAT_0047e628 + 0x40) != 0)) &&
     (*(char *)(*(int *)(DAT_0047e628 + 0x40) + 0x116) == '\x01')) {
    BVar2 = TranslateMDISysAccel(*(HWND *)(iVar1 + 0x130),param_2);
    bVar3 = BVar2 != 0;
  }
  return bVar3;
}


