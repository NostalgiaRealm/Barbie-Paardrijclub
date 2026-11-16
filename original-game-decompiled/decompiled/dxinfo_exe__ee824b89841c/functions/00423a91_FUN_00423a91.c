
/* ==== FUN_00423a91 @ 00423a91 ==== 
 * signature: undefined4 __fastcall FUN_00423a91(void * param_1)
 * body: 00423a91-00423ab4
 */

undefined4 __fastcall FUN_00423a91(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_0042368a(param_1,0);
  if (-1 < iVar1) {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x5c) + 0x10 + iVar1 * 0x14) + -8);
  }
  return uVar2;
}


