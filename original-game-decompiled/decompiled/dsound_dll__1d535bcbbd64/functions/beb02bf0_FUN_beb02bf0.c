
/* ==== FUN_beb02bf0 @ beb02bf0 ==== 
 * signature: undefined __cdecl FUN_beb02bf0(int param_1)
 * body: beb02bf0-beb02c2d
 */

void __cdecl FUN_beb02bf0(int param_1)

{
  int iVar1;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  iVar1 = FUN_beb016e0(param_1 + 0xf4);
  if (iVar1 != 0) {
    FUN_beb02690(iVar1,param_1 + 0xf4,1,unaff_EDI,unaff_ESI);
    return;
  }
  FUN_beaf2360(*(void **)(*(int *)(param_1 + 4) + 0x4c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x14));
  return;
}


