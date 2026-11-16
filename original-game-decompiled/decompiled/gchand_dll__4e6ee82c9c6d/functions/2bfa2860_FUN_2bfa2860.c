
/* ==== FUN_2bfa2860 @ 2bfa2860 ==== 
 * signature: undefined4 __cdecl FUN_2bfa2860(undefined4 param_1)
 * body: 2bfa2860-2bfa28eb
 */

undefined4 __cdecl FUN_2bfa2860(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_2bfa2d10();
  uVar1 = FUN_2bfa2bd0(DAT_2bfb4bbc);
  if (uVar1 < (uint)((int)DAT_2bfb4bb4 + (4 - (int)DAT_2bfb4bbc))) {
    iVar2 = FUN_2bfa2bd0(DAT_2bfb4bbc);
    pvVar3 = FUN_2bfa4b20(DAT_2bfb4bbc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_2bfa2d20();
      return 0;
    }
    DAT_2bfb4bb4 = (undefined4 *)
                   (((int)DAT_2bfb4bb4 - (int)DAT_2bfb4bbc & 0xfffffffcU) + (int)pvVar3);
    DAT_2bfb4bbc = pvVar3;
  }
  *DAT_2bfb4bb4 = param_1;
  DAT_2bfb4bb4 = DAT_2bfb4bb4 + 1;
  FUN_2bfa2d20();
  return param_1;
}


